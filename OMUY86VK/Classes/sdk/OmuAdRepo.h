#import "OmuAdConfig.h"
#import <Foundation/Foundation.h>

@interface OmuAdRepo : NSObject
@property (nonatomic) int pointValue;
+(instancetype) sharedInstance;
-(void)storeConfig:(NSString *)slotKey adConfig:(OmuAdConfig *)adConfig;
-(OmuAdConfig *)fetchConfig:(NSString *)slotKey;
@end
