#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class OmuNativeAdView;
@class OmuNativeAd;
@protocol OmuNativeAdViewDelegate <NSObject>
@optional
- (void)omuNativeAdViewDidRender:(OmuNativeAdView *)nativeAdView;
- (void)omuNativeAdViewDidFailRender:(NSError *)error;
- (void)omuNativeAdViewWillDisplay;
- (void)omuNativeAdViewDidTap;
- (void)omuNativeAdViewDidRejectWithReason:(NSString *)reason;

@end
@interface OmuNativeAdView : NSObject
+ (instancetype)makeAdView;

@property(nonatomic) CGRect frame;
@property (nonatomic, weak) id<OmuNativeAdViewDelegate> adEventHandler;
@property (nonatomic, weak) UIViewController *viewController;
- (void)bindAdData:(OmuNativeAd *)nativeAd;
- (UIView *)retrieveAdView;
@end
