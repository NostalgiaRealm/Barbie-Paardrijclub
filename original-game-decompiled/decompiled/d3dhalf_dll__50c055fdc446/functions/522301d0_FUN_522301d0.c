
/* ==== FUN_522301d0 @ 522301d0 ==== 
 * signature: undefined4 __cdecl FUN_522301d0(int param_1, int param_2, undefined4 * param_3)
 * body: 522301d0-522302d6
 */

undefined4 __cdecl FUN_522301d0(int param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_14 = *(undefined4 *)(param_1 + 100);
  local_4 = 0;
  local_c = *param_3;
  local_8 = param_3[1];
  local_10 = param_2;
  if (((param_2 == 4) || ((param_2 == 1 && ((*(uint *)(*(int *)(param_1 + 0x58) + 8) & 4) != 0))))
     || ((param_2 == 2 && ((*(uint *)(*(int *)(param_1 + 0x58) + 8) & 8) != 0)))) {
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x60) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = D3DHAL_LockDibEngine(param_1);
      if (uVar3 == 0) {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x60))(&stack0xffffffe8);
        D3DHAL_UnlockDibEngine(param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if ((uVar3 != 1) || (local_4 != 0)) {
      return 0x80004005;
    }
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x2c);
    if (pcVar1 == (code *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*pcVar1)(param_1,&local_14);
    }
    if ((iVar2 != 1) || (local_4 != 0)) {
      return 0x80004005;
    }
  }
  *param_3 = local_c;
  param_3[1] = local_8;
  return 0;
}


