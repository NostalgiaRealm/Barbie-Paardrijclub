
/* ==== FUN_004668f0 @ 004668f0 ==== 
 * signature: undefined __fastcall FUN_004668f0(int param_1)
 * body: 004668f0-004669e4
 */

void __fastcall FUN_004668f0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x7c) != 0) {
    if ((*(short *)(param_1 + 0x74) == 0) && (*(short *)(param_1 + 0x76) == 0)) {
      DVar1 = GetTickCount();
      uVar2 = DVar1 + (*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x68));
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x6c);
    }
    if (*(float *)(param_1 + 0x78) <= (float)uVar2) {
      DAT_0080e988 = 0;
      *(undefined2 *)(param_1 + 0x7c) = 0;
      (**(code **)(*(int *)(param_1 + -0xe4) + 0x9c))();
    }
  }
  if (DAT_0080e97c == (int *)(param_1 + -0xe4)) {
    if (*(int *)(param_1 + -0x9c) != 0) {
      (**(code **)(*(int *)(param_1 + -0xe4) + 0xa0))();
      return;
    }
    DVar1 = GetTickCount();
    if (*(int *)(param_1 + 0x48) == -0x40800000) {
      *(float *)(param_1 + 0x48) = (float)DVar1;
      return;
    }
    if (600.0 <= (float)DVar1 - *(float *)(param_1 + 0x48)) {
      *(float *)(param_1 + 0x48) = (float)DVar1;
      *(ushort *)(param_1 + 0x44) = (ushort)(*(short *)(param_1 + 0x44) == 0);
      *(undefined2 *)(param_1 + -0x68) = 1;
      return;
    }
  }
  return;
}


