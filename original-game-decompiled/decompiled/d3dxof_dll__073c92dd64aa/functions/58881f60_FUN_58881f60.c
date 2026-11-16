
/* ==== FUN_58881f60 @ 58881f60 ==== 
 * signature: uint __stdcall FUN_58881f60(int param_1, int param_2, undefined4 param_3)
 * body: 58881f60-58882038
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881f60(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int *unaff_ESI;
  uint local_8;
  undefined4 local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == 0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  uVar1 = FUN_58889890(param_2,param_3,&local_8);
  if (uVar1 == 0) {
    uVar1 = FUN_588863a0(local_8,0,&local_4,unaff_ESI);
    uVar2 = FUN_58889a30(local_8);
    if ((uVar1 == 0) || (uVar1 == 0x12)) {
      uVar1 = 0x18;
    }
    if (uVar1 == 0x17) {
      uVar1 = uVar2;
    }
  }
  _DAT_588970a0 = uVar1;
  LeaveCriticalSection(DAT_5889c56c);
  return (uint)(uVar1 != 0) * -0x80000000 | uVar1 | 0x9980000;
}


