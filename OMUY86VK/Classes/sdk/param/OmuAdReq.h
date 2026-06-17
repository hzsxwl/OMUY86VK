#import <Foundation/Foundation.h>
@interface OmuAdReq : NSObject

@property (nonatomic,copy) NSString *gamerTag;

@property (nonatomic,copy) NSString *slotIdentifier;

@property (nonatomic,strong) NSDictionary<NSString *, NSString *> *extraParams;

+ (instancetype)makeRequest;



@end
