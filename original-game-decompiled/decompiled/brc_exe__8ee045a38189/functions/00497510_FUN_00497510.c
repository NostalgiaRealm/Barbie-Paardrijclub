
/* ==== FUN_00497510 @ 00497510 ==== 
 * signature: undefined __thiscall FUN_00497510(void * this, int param_1, short param_2, short param_3)
 * body: 00497510-0049761c
 */

void __thiscall FUN_00497510(void *this,int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar5 = (int *)**(int **)(param_1 + 4);
  if (piVar5 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = *(int *)((int)this + 4);
      local_8 = CONCAT22(*(short *)((int)piVar5 + 10) + param_3,param_2 + (short)piVar5[2]);
      local_4 = CONCAT22(*(short *)((int)piVar5 + 0xe) + param_3,(short)piVar5[3] + param_2);
      if (DAT_0080a4d4 == (int *)0x0) {
        if (DAT_00829428 == DAT_00829424) {
          puVar2 = operator_new(8);
          pvVar3 = operator_new(0x1000);
          puVar2[1] = pvVar3;
          *puVar2 = DAT_00829420;
          piVar4 = (int *)puVar2[1];
          DAT_00829424 = piVar4 + 0x400;
          DAT_00829420 = puVar2;
          DAT_00829428 = piVar4 + 4;
        }
        else {
          piVar4 = DAT_00829428;
          DAT_00829428 = DAT_00829428 + 4;
        }
      }
      else {
        piVar4 = DAT_0080a4d4;
        DAT_0080a4d4 = (int *)*DAT_0080a4d4;
      }
      if (piVar4 + 2 != (int *)0x0) {
        piVar4[2] = local_8;
        piVar4[3] = local_4;
      }
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar4;
      *(int **)(iVar1 + 4) = piVar4;
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


