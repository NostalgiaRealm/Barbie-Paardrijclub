
/* ==== FUN_0040f4c0 @ 0040f4c0 ==== 
 * signature: undefined __cdecl FUN_0040f4c0(int * param_1, int * param_2)
 * body: 0040f4c0-0040f606
 */

void __cdecl FUN_0040f4c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9e71;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_c;
    param_1[1] = 0;
    DAT_00809a88 = DAT_00809a88 + 1;
    if (DAT_00809a84 == (int *)0x0) {
      if (DAT_00809a80 == DAT_00809a7c) {
        puVar4 = operator_new(8);
        pvVar5 = operator_new(0xffc);
        puVar4[1] = pvVar5;
        *puVar4 = DAT_00809a78;
        piVar6 = (int *)puVar4[1];
        DAT_00809a7c = piVar6 + 0x3ff;
        DAT_00809a78 = puVar4;
        DAT_00809a80 = piVar6 + 3;
      }
      else {
        piVar6 = DAT_00809a80;
        DAT_00809a80 = DAT_00809a80 + 3;
      }
    }
    else {
      piVar6 = DAT_00809a84;
      DAT_00809a84 = (int *)*DAT_00809a84;
    }
    *param_1 = (int)piVar6;
    *piVar6 = (int)piVar6;
    *(int *)(*param_1 + 4) = *param_1;
    puVar4 = (undefined4 *)*param_2;
    iVar1 = *(int *)*param_1;
    puVar3 = (undefined4 *)*puVar4;
    piVar6 = DAT_00809a84;
    while (DAT_00809a84 = piVar6, puVar3 != puVar4) {
      puVar2 = (undefined4 *)*puVar3;
      if (piVar6 == (int *)0x0) {
        if (DAT_00809a80 == DAT_00809a7c) {
          FUN_0040f610();
        }
        piVar6 = DAT_00809a80;
        DAT_00809a80 = piVar6 + 3;
      }
      else {
        DAT_00809a84 = (int *)*piVar6;
      }
      if (piVar6 + 2 != (int *)0x0) {
        piVar6[2] = puVar3[2];
      }
      *piVar6 = iVar1;
      piVar6[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar6;
      *(int **)(iVar1 + 4) = piVar6;
      param_1[1] = param_1[1] + 1;
      puVar3 = puVar2;
      piVar6 = DAT_00809a84;
    }
  }
  ExceptionList = local_c;
  return;
}


