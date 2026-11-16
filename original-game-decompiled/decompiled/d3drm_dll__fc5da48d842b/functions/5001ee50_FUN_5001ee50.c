
/* ==== FUN_5001ee50 @ 5001ee50 ==== 
 * signature: int __stdcall FUN_5001ee50(uint * param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 5001ee50-5001ef56
 */

int FUN_5001ee50(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = FUN_5001ef60(param_2,param_5,param_6);
  if (iVar2 == 0) {
    if (param_1 == (uint *)0x0) {
      iVar2 = FUN_500134a0(0x88760313);
      return iVar2;
    }
    if ((param_5 & 0x300) == 0) {
      param_5 = param_5 | 0x100;
    }
    if ((param_5 & 0xf) == 0) {
      if ((param_5 & 8) == 0) {
        param_1 = (uint *)FUN_50013d60(param_1,&DAT_5004f3a8);
        if (param_1 == (uint *)0x0) {
          return -0x7789fced;
        }
      }
      else {
        bVar1 = true;
      }
      iVar2 = FUN_5001eb60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10);
      if (!bVar1) {
        FUN_5003f9f0(param_1);
      }
      return iVar2;
    }
    iVar2 = FUN_5001eb60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10);
  }
  return iVar2;
}


