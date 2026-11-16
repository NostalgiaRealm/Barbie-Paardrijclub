
/* ==== FUN_52230a70 @ 52230a70 ==== 
 * signature: undefined4 __cdecl FUN_52230a70(int param_1)
 * body: 52230a70-52230b21
 */

undefined4 __cdecl FUN_52230a70(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x38) == 0) {
    uVar3 = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 4);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,&stack0xfffffff0);
    }
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x38))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar1 == 0)) {
    *unaff_retaddr = unaff_EBX;
    return 0;
  }
  return 0x887602da;
}


