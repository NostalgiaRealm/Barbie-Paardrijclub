
/* ==== FUN_50022a70 @ 50022a70 ==== 
 * signature: undefined __cdecl FUN_50022a70(int param_1)
 * body: 50022a70-50022ac6
 */

void __cdecl FUN_50022a70(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fcos((float10)0.2);
  *(undefined4 *)(param_1 + 0x44) = 0x43800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
  *(float *)(param_1 + 0x4c) = (float)fVar1;
  fVar1 = (float10)fcos((float10)0.25);
  *(undefined4 *)(param_1 + 0x50) = 0x3f000000;
  *(float *)(param_1 + 0x54) = (float)fVar1;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  (**(code **)(PTR_DAT_5004f730 + 0x18))(param_1);
  return;
}


