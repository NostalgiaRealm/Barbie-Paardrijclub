
/* ==== FUN_00495160 @ 00495160 ==== 
 * signature: undefined __fastcall FUN_00495160(int * param_1)
 * body: 00495160-004952f0
 */

void __fastcall FUN_00495160(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar4 = *(int **)(param_1[1] + 0x68);
  if ((param_1[7] == 0) ||
     ((*(int *)(param_1[2] + 0xa4) != 0 && (*(short *)(*(int *)(param_1[2] + 0xa4) + 0x38) != 0))))
  {
    *(undefined2 *)(param_1 + 5) = 1;
  }
  iVar1 = param_1[2];
  local_10 = *(undefined4 *)(iVar1 + 0xac);
  local_c = *(undefined4 *)(iVar1 + 0xb0);
  local_8 = *(undefined4 *)(iVar1 + 0xb4);
  local_4 = *(undefined4 *)(iVar1 + 0xb8);
  piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 0xa0) + 0x28))();
  (**(code **)(*piVar3 + 0x40))();
  if (piVar4 != (int *)0x0) {
    if ((short)param_1[5] == 0) {
      piVar3 = param_1 + (short)param_1[6] * 3 + 8;
    }
    else {
      piVar3 = (int *)0x0;
    }
    (**(code **)(*piVar4 + 4))(*(undefined4 *)(param_1[2] + 0xa0),&local_10,piVar3,param_1[2]);
  }
  if (param_1[7] != 0) {
    if (*(int *)(param_1[2] + 0xa4) != 0) {
      if ((short)param_1[6] == 0) {
        *(undefined2 *)(param_1 + 6) = 1;
        *(undefined2 *)((int)param_1 + 0x1a) = 0;
      }
      else {
        *(undefined2 *)(param_1 + 6) = 0;
        *(undefined2 *)((int)param_1 + 0x1a) = 1;
      }
    }
    piVar4 = (int *)param_1[(short)param_1[6] * 3 + 9];
    FUN_00496470(param_1 + (short)param_1[6] * 3 + 9,(int *)*piVar4,piVar4);
    if ((short)param_1[5] != 0) {
      FUN_00496470(param_1 + *(short *)((int)param_1 + 0x1a) * 3 + 9,
                   *(int **)param_1[*(short *)((int)param_1 + 0x1a) * 3 + 9],
                   (int *)param_1[*(short *)((int)param_1 + 0x1a) * 3 + 9]);
    }
  }
  puVar2 = *(undefined4 **)(param_1[1] + 4);
  (**(code **)(*param_1 + 0x24))
            (auStack_14,*puVar2,puVar2,0,
             *(int *)(param_1[2] + 0xbc) == *(int *)(*(int *)(param_1[1] + 0x28) + 4));
  piVar4 = (int *)(**(code **)(**(int **)(param_1[2] + 0xa0) + 0x28))();
  (**(code **)(*piVar4 + 0x44))();
  piVar4 = *(int **)(param_1[2] + 0xa4);
  if (piVar4 != (int *)0x0) {
    if ((short)param_1[5] == 0) {
      piVar3 = param_1 + *(short *)((int)param_1 + 0x1a) * 3 + 8;
    }
    else {
      piVar3 = (int *)0x0;
    }
    iVar1 = *(int *)param_1[1];
    uVar5 = (**(code **)(*piVar4 + 0x34))(0);
    (**(code **)(iVar1 + 0x30))(piVar4,&stack0xffffffdc,piVar3,uVar5);
  }
  *(undefined2 *)(param_1 + 5) = 0;
  return;
}


