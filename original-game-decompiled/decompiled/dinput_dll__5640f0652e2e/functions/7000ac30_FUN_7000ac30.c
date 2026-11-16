
/* ==== FUN_7000ac30 @ 7000ac30 ==== 
 * signature: int __stdcall FUN_7000ac30(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, undefined4 param_5)
 * body: 7000ac30-7000ac9d
 */

int FUN_7000ac30(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint unaff_ESI;
  int unaff_EDI;
  
  if (param_3 != 0) {
    RtlMoveMemory(param_4,param_5,param_3 * 4);
    if ((unaff_ESI & 2) == 0) {
      if ((param_3 & 0x100) == 0) {
        uVar1 = param_3 | 0x100;
      }
      else {
        uVar1 = param_3 | 0x1000;
      }
    }
    else if ((param_3 & 0x100) == 0) {
      uVar1 = param_3 | 0x200;
    }
    else {
      uVar1 = param_3 | 0x2000;
    }
    iVar2 = FUN_70004490(*(int *)(unaff_EDI + 4),param_3,param_4,uVar1);
    return iVar2;
  }
  return 0;
}


