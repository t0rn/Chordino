//
//  Chordino.h
//  Chordino
//
//  Created by Francimar Alves on 28/10/23.
//

#import <Foundation/Foundation.h>

//! Project version number for ChordinoCore.
FOUNDATION_EXPORT double ChordinoCoreVersionNumber;

//! Project version string for Chordino.
FOUNDATION_EXPORT const unsigned char ChordinoCoreVersionString[];

// In this header, you should import all the public headers of your framework using statements like #import <ChordinoCore/PublicHeader.h>

@interface ChordItem : NSObject
@property (nonatomic, strong) NSString *chord;
@property float time;
- (instancetype)initWithChord:(NSString *)chord time:(float)time;
@end

@interface ChordinoWrapper : NSObject
- (instancetype)initWithSamplerate:(float)samplerate;
- (void)prepare:(size_t)blocksize;
- (void)process:(float*)bufferArray milliseconds:(long)milliseconds;
- (NSMutableArray*)getResult;
- (void)reset;
- (void)dealloc;
@end
