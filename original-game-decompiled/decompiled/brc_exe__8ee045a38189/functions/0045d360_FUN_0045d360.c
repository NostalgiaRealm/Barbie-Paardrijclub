
/* ==== FUN_0045d360 @ 0045d360 ==== 
 * signature: undefined __fastcall FUN_0045d360(int param_1)
 * body: 0045d360-0045d443
 */

void __fastcall FUN_0045d360(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar5 = *(int *)(param_1 + 100);
  while (iVar5 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x60) + 4);
    if ((short)piVar1[3] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar1 + 4;
    }
    local_8 = (undefined2)*piVar4;
    local_6 = (undefined2)piVar4[1];
    local_4 = (undefined2)piVar4[2];
    local_2 = (undefined2)piVar4[3];
    (**(code **)(*(int *)piVar1[2] + 0x44))(&local_8,piVar1[8]);
    *(undefined2 *)(piVar1[2] + 0x38) = 0;
    if (((short)piVar1[9] != 0) && (iVar5 = piVar1[8], iVar5 != 0)) {
      piVar4 = *(int **)(iVar5 + 4);
      piVar3 = (int *)*piVar4;
      while (piVar3 != piVar4) {
        piVar2 = (int *)*piVar3;
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = (int)DAT_0080a4d4;
        DAT_0080a4d4 = piVar3;
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
        piVar3 = piVar2;
      }
    }
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_0080a4b8;
    iVar5 = *(int *)(param_1 + 100) + -1;
    DAT_0080a4b8 = piVar1;
    *(int *)(param_1 + 100) = iVar5;
  }
  return;
}


