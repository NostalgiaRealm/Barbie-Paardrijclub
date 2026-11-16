
/* ==== FUN_566740c0 @ 566740c0 ==== 
 * signature: undefined1 * __cdecl FUN_566740c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 566740c0-566741a8
 */

undefined1 * __cdecl
FUN_566740c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *local_210 [4];
  undefined4 local_200;
  undefined1 *local_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [4];
  undefined1 *local_1ec;
  undefined1 local_1e0 [4];
  undefined1 *local_1dc;
  undefined1 local_1d0 [20];
  undefined4 local_1bc;
  undefined1 local_188 [20];
  undefined4 local_174;
  undefined1 local_140 [4];
  undefined1 *local_13c;
  undefined1 local_a0 [4];
  undefined1 *local_9c;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  ppuVar3 = local_210;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppuVar3 = (undefined1 *)0x0;
    ppuVar3 = ppuVar3 + 1;
  }
  local_13c = local_1d0;
  local_1dc = local_140;
  local_1bc = param_2;
  local_9c = local_188;
  local_1ec = local_a0;
  local_174 = param_3;
  local_210[3] = local_1f0;
  local_210[0] = *(undefined1 **)(iVar1 + 100);
  local_210[1] = (undefined1 *)0x0;
  local_1fc = local_1e0;
  local_210[2] = (undefined1 *)0x0;
  local_1f8 = *param_4;
  local_200 = 0;
  Ordinal_97(DAT_5668744c);
  if (*(int *)(*(int *)(iVar1 + 0x48) + 0x20) != 0) {
    iVar2 = D3DHAL_LockDibEngine(iVar1);
    if (iVar2 == 0) {
      (**(code **)(*(int *)(iVar1 + 0x48) + 0x20))(&stack0xfffffdec);
      D3DHAL_UnlockDibEngine(iVar1);
    }
  }
  Ordinal_98(DAT_5668744c);
  return local_1fc;
}


