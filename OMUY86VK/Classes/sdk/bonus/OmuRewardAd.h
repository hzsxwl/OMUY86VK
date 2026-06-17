#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class OmuAdReq;
@protocol OmuRewardAdDelegate <NSObject>

@required

-(void)omuRewardAdDidEarnReward:(NSString *_Nonnull)transactionId;

@optional
-(void)omuRewardAdDidLoad:(NSString *)slotId;
-(void)omuRewardAdDidFailLoad:(NSString *)slotId error:(NSError *)error;
-(void)omuRewardAdDidStartDisplay;
-(void)omuRewardAdDidEndDisplay;
-(void)omuRewardAdDidTap;
-(void)omuRewardAdDidDismiss;
-(void)omuRewardAdDidSkip;
-(void)omuRewardAdDidFailDisplay:(NSString *)slotId error:(NSError *)error;

@end

@interface OmuRewardAd : NSObject

@property (nonatomic, weak) id<OmuRewardAdDelegate> adEventHandler;

- (instancetype)initAdWithRequest:(OmuAdReq *)request;
- (BOOL)isRewardAvailable;
- (void)fetchRewardAd;
- (void)presentAdFrom:(UIViewController *)rootViewController withOptions:(NSDictionary<NSString *, NSString *> * _Nullable)options;
@end
