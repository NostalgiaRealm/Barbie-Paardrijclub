
/* ==== FUN_50023c00 @ 50023c00 ==== 
 * signature: undefined __cdecl FUN_50023c00(int param_1, undefined4 * param_2)
 * body: 50023c00-50023c80
 */

void __cdecl FUN_50023c00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  FUN_500240c0(param_1);
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar4 = *(int *)(param_1 + 0x38);
  uVar5 = *(undefined4 *)(param_1 + 0xee);
  fVar6 = *(float *)(param_1 + 0xf2);
  FUN_50011150(param_2);
  param_2[6] = -fVar6;
  param_2[1] = uVar5;
  param_2[0xd] = (float)iVar2 + (float)iVar1 * 0.5;
  param_2[0xe] = (float)iVar3 * 0.5 + (float)iVar4;
  *param_2 = 3;
  return;
}


