//
//  ContentView.swift
//  ChordinoDemo
//
//  Created by Alexey Ivanov on 16/10/25.
//

import SwiftUI
import Chordino

struct ContentView: View {
	@State var isRunning = false
	@State var result: String?
	
	let audioengine = AudioCapture()
	
    var body: some View {
        VStack {
			Text(result ?? "Empty")
			Button(isRunning ? "Stop" : "Start") {
				buttonPressed()
			}
        }
        .padding()
    }

	func buttonPressed() {
		if isRunning {
			audioengine.stop()
			isRunning = false
			result = nil
			return
		}
		
		audioengine.run { chord, time in
			self.result = "\(chord), \(time)"
		}
		isRunning = true
	}
}

#Preview {
    ContentView()
}
