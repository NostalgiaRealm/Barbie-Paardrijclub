
/* ==== FUN_50027960 @ 50027960 ==== 
 * signature: undefined4 __cdecl FUN_50027960(int * * * param_1, undefined4 * param_2, uint param_3, int param_4, int * * * param_5)
 * body: 50027960-50027a7e
 */

undefined4 __cdecl
FUN_50027960(int ***param_1,undefined4 *param_2,uint param_3,int param_4,int ***param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int **in_stack_00000028;
  
  puVar3 = param_2;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_2 = 0x50;
  if (param_4 == 0) {
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x11] = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_4 + 0x30);
    puVar4 = param_2;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  param_2[1] = (float)((float10)((param_3 & 0xff0000) >> 0x10) * (float10)0.00392156862745098);
  param_2[2] = (float)((float10)(param_3 >> 8 & 0xff) * (float10)0.00392156862745098);
  param_2[5] = param_2[1];
  param_2[3] = (float)((float10)(param_3 & 0xff) * (float10)0.00392156862745098);
  param_2[6] = param_2[2];
  param_2[7] = param_2[3];
  param_2[4] = (float)((float10)(param_3 >> 0x18) * (float10)0.00392156862745098);
  param_2[8] = param_2[4];
  if ((param_5 == (int ***)0x0) || (piVar1 = FUN_50026570(param_1,param_5), piVar1 == (int *)0x0)) {
    param_2[0x12] = 0;
  }
  else {
    param_2[0x12] = piVar1[0x19];
  }
  if ((1 < (int)in_stack_00000028) && (param_5 != (int ***)0x0)) {
    in_stack_00000028 = param_5[0x2c];
  }
  param_2[0x13] = in_stack_00000028;
  return 0;
}


