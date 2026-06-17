#import <Foundation/Foundation.h>

typedef NS_ENUM (NSInteger, OmuConsentState) {
    OmuConsentUnset = 0,
    OmuConsentGranted,
    OmuConsentRejected,
};

@interface OmuAdSdk : NSObject
+(instancetype) sharedInstance;
-(void)setupWithAppKey:(NSString *)appKey;
-(void)toggleDebugLogging:(BOOL)enable;
-(void)updatePrivacyConsent:(OmuConsentState)state;
-(void)prefetchAds:(NSString *)rewardSlot interSlot:(NSString *)interSlot fullSlot:(NSString *)fullSlot playerId:(NSString *)playerId;
@end
