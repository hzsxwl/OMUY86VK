#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface OmuNativeAd : NSObject
- (instancetype)initFromNativeAd:(WindMillNativeAd *)ad;
- (WindMillNativeAd *)retrieveNativeAd;
@end
