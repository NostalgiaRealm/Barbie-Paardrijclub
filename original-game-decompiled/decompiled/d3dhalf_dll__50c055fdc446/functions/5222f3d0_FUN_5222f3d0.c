
/* ==== FUN_5222f3d0 @ 5222f3d0 ==== 
 * signature: uint __cdecl FUN_5222f3d0(int param_1, undefined4 param_2, int param_3)
 * body: 5222f3d0-5222f454
 */

uint __cdecl FUN_5222f3d0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xf0);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x14))(param_3);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if (uVar1 != 1) {
    return 0x887602cc;
  }
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_3 + 0xc);
  return (*(uint *)(param_3 + 0x50) == 0) - 1 & *(uint *)(param_3 + 0x50);
}


