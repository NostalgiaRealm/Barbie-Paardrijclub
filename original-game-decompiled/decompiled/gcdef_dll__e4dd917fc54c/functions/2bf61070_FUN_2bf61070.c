
/* ==== FUN_2bf61070 @ 2bf61070 ==== 
 * signature: undefined __cdecl FUN_2bf61070(int param_1)
 * body: 2bf61070-2bf61126
 */

void __cdecl FUN_2bf61070(int param_1)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  MVar1 = joyGetDevCapsA(*(UINT_PTR *)(param_1 + 0x138),&local_194,0x194);
  if (MVar1 == 0) {
    *(UINT *)(param_1 + 0xe4) = local_194.wXmin;
    *(UINT *)(param_1 + 0xfc) = local_194.wXmax;
    *(UINT *)(param_1 + 0xe8) = local_194.wYmin;
    *(UINT *)(param_1 + 0x100) = local_194.wYmax;
    *(UINT *)(param_1 + 0xec) = local_194.wZmin;
    *(UINT *)(param_1 + 0x104) = local_194.wZmax;
    *(UINT *)(param_1 + 0xf0) = local_194.wRmin;
    *(UINT *)(param_1 + 0x108) = local_194.wRmax;
    *(UINT *)(param_1 + 0xf4) = local_194.wUmin;
    *(UINT *)(param_1 + 0x10c) = local_194.wUmax;
    *(UINT *)(param_1 + 0xf8) = local_194.wVmin;
    *(UINT *)(param_1 + 0x110) = local_194.wVmax;
    *(UINT *)(param_1 + 0x134) = local_194.wMaxAxes;
  }
  return;
}


