
/* ==== FUN_00446c80 @ 00446c80 ==== 
 * signature: undefined __cdecl FUN_00446c80(int * param_1)
 * body: 00446c80-00446d4b
 */

void __cdecl FUN_00446c80(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_00446bf0((char *)param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(1);
    FUN_00446f10(param_1);
    iVar1 = DAT_0080a2f8;
    if (DAT_0080a32c == (int *)0x0) {
      if (DAT_0080a328 == DAT_0080a324) {
        puVar3 = operator_new(8);
        pvVar4 = operator_new(0xffc);
        puVar3[1] = pvVar4;
        *puVar3 = DAT_0080a320;
        piVar5 = (int *)puVar3[1];
        DAT_0080a324 = piVar5 + 0x3ff;
        DAT_0080a320 = puVar3;
        DAT_0080a328 = piVar5 + 3;
      }
      else {
        piVar5 = DAT_0080a328;
        DAT_0080a328 = DAT_0080a328 + 3;
      }
    }
    else {
      piVar5 = DAT_0080a32c;
      DAT_0080a32c = (int *)*DAT_0080a32c;
    }
    if (piVar5 + 2 != (int *)0x0) {
      piVar5[2] = (int)piVar2;
    }
    *piVar5 = iVar1;
    piVar5[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar5;
    *(int **)(iVar1 + 4) = piVar5;
    DAT_0080a2fc = DAT_0080a2fc + 1;
  }
  return;
}


