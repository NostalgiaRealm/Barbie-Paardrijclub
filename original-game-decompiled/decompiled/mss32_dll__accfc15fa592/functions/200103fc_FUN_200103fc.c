
/* ==== FUN_200103fc @ 200103fc ==== 
 * signature: int __fastcall FUN_200103fc(int param_1, undefined4 * param_2, uint param_3)
 * body: 200103fc-200103ff
 */

int __fastcall FUN_200103fc(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_4;
  
  if (((param_1 != 0) && (param_3 != 0)) && (*(int *)(param_1 + 0x418) == 0)) {
    uStack_4 = 0;
    while( true ) {
      uVar4 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x404);
      if (param_3 <= uVar4) {
        uVar4 = param_3;
      }
      if (uVar4 != 0) {
        param_3 = param_3 - uVar4;
        FUN_20010520(param_1,param_2,uVar4);
        uStack_4 = uStack_4 + uVar4;
      }
      if (param_3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + uVar4);
      uVar4 = *(uint *)(param_1 + 0x40c);
      if (*(uint *)(param_1 + 0x410) == uVar4) {
        if ((0xff < uVar4) || (*(int *)(param_1 + 0x41c) == 0)) {
          *(undefined4 *)(param_1 + 0x418) = 1;
          return 0;
        }
        pvVar2 = _AIL_mem_alloc_lock_4(0xfc00);
        *(LPVOID *)(param_1 + 4 + uVar4 * 4) = pvVar2;
        if (*(int *)(param_1 + 4 + *(int *)(param_1 + 0x40c) * 4) == 0) {
          *(undefined4 *)(param_1 + 0x418) = 1;
          return 0;
        }
        *(int *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) + 1;
      }
      iVar3 = *(int *)(param_1 + 0x40c) + 1;
      *(int *)(param_1 + 0x40c) = iVar3;
      uVar1 = *(undefined4 *)(param_1 + iVar3 * 4);
      *(undefined4 *)(param_1 + 0x404) = 0;
      *(undefined4 *)(param_1 + 0x400) = uVar1;
    }
    return uStack_4;
  }
  return 0;
}


