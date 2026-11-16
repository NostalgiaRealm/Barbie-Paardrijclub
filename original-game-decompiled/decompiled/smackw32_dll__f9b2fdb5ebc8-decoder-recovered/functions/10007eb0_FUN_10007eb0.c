
/* ==== FUN_10007eb0 @ 10007eb0 ==== 
 * signature: undefined4 __stdcall FUN_10007eb0(int param_1)
 * body: 10007eb0-10007fe9
 */

undefined4 FUN_10007eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint3 uVar4;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar5;
  
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_Miles_Sound_System_10014734);
  }
  if (DAT_10015e00 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
    }
    else {
      uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
    }
    iVar2 = (*DAT_10015e20)(DAT_10015e00,*(undefined4 *)(param_1 + 0x48),uVar1);
    uVar1 = iVar2 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x74) = uVar1;
    uVar5 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
    *(uint *)(param_1 + 0x44) = uVar5;
    if (uVar5 < uVar1) {
      *(uint *)(param_1 + 0x44) = uVar1;
    }
    iVar2 = (*DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
    *(int *)(param_1 + 100) = iVar2;
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = (*DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x68) = iVar2;
      if (iVar2 != 0) {
        iVar2 = (*DAT_10015e24)(DAT_10015e00);
        *(int *)(param_1 + 0x40) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x80) = 1;
          uVar3 = FUN_10007ff0(param_1);
          *(int *)(param_1 + 0x3c) = DAT_10014460;
          DAT_10014460 = param_1;
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
        uVar3 = (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
        uVar4 = (uint3)((uint)uVar3 >> 8);
        if (DAT_100142b8 == '\x01') {
          OutputDebugStringA(s_Couldn_t_allocate_sample_handle_10014770);
          uVar4 = extraout_var_00;
        }
        return (uint)uVar4 << 8;
      }
      uVar3 = (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    }
    uVar4 = (uint3)((uint)uVar3 >> 8);
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_MSS_memory_10014750);
      uVar4 = extraout_var;
    }
    return (uint)uVar4 << 8;
  }
  return 0;
}


