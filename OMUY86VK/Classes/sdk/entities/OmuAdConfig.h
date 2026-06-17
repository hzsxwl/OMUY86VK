#import <Foundation/Foundation.h>

@interface OmuAdConfig : NSObject
  
@property (nonatomic, copy) NSString *slotKey;
@property (nonatomic, copy) NSString *providerSlotId;
@property (nonatomic, copy) NSString *providerSlotType;
@property (nonatomic) int pointCount;
@property (nonatomic) int downloadSpeed;
@property (nonatomic, copy) NSString *sourceAppKey;
@property (nonatomic, copy) NSString *providerAppKey;
@property (nonatomic, copy) NSString *providerSlotCode;

@end
