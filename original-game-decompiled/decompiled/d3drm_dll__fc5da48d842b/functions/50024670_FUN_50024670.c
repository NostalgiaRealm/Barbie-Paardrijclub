
/* ==== FUN_50024670 @ 50024670 ==== 
 * signature: undefined __cdecl FUN_50024670(int param_1)
 * body: 50024670-50024719
 */

void __cdecl FUN_50024670(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = __ftol();
  iVar4 = (int)lVar5;
  if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  lVar5 = __ftol();
  uVar2 = (uint)lVar5;
  if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  lVar5 = __ftol();
  uVar3 = (uint)lVar5;
  if (0xff < (int)uVar3) {
    uVar3 = 0xff;
  }
  lVar5 = __ftol();
  iVar1 = (int)lVar5;
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  FUN_50031500(*(undefined4 **)(param_1 + 0x1be),7,2,
               (iVar1 << 0x10 | uVar2) << 8 | iVar4 << 0x10 | uVar3);
  return;
}


