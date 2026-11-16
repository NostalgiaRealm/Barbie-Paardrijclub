
/* ==== FUN_beb01640 @ beb01640 ==== 
 * signature: uint __cdecl FUN_beb01640(int param_1, int param_2)
 * body: beb01640-beb016dc
 */

uint __cdecl FUN_beb01640(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  iVar1 = FUN_beb08f20(*(SIZE_T *)(param_2 + 0xc));
  *(int *)(param_2 + 8) = iVar1;
  uVar3 = -(uint)(iVar1 == 0) & 0x8007000e;
  if (uVar3 == 0) {
    pvVar2 = (void *)FUN_beaf2260(*(undefined4 *)(param_1 + 0x1de));
    *(void **)(param_2 + 0x4c) = pvVar2;
    uVar3 = -(uint)(pvVar2 == (void *)0x0) & 0x8007000e;
    if (uVar3 == 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
      uVar3 = FUN_beaf2300(pvVar2,param_2,*(int *)(param_2 + 0x10),*(int *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 8));
      if (uVar3 == 0) {
        return 0;
      }
      FUN_beaf2290(*(LPVOID *)(param_2 + 0x4c));
      *(undefined4 *)(param_2 + 0x4c) = 0;
    }
    if (uVar3 != 0) {
      FUN_beb08f40(*(LPVOID *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  return uVar3;
}


