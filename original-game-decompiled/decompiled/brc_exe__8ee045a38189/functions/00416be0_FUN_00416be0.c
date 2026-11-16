
/* ==== FUN_00416be0 @ 00416be0 ==== 
 * signature: undefined __fastcall FUN_00416be0(undefined4 * param_1)
 * body: 00416be0-00416e6f
 */

void __fastcall FUN_00416be0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea4bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1bec;
  local_4 = 0;
  piVar5 = *(int **)param_1[0xf];
  if (piVar5 != (int *)param_1[0xf]) {
    do {
      piVar4 = *(int **)(param_1[piVar5[2] + 0x12] + 0x100);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar4);
      if ((&PTR_s_saying_cottage_00802450)[piVar5[2]] != (undefined *)0x0) {
        piVar4 = *(int **)(param_1[piVar5[2] + 0x1f] + 0x100);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar4);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)param_1[0xf]);
  }
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 4))(1);
  }
  piVar5 = param_1 + 0x39;
  iVar6 = 10;
  do {
    if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar5)(1);
      iVar1 = piVar5[-10];
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
      }
    }
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (param_1[0x2c] != 0) {
    piVar5 = *(int **)(param_1[0x2c] + 0x100);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar5);
  }
  piVar5 = *(int **)(param_1[0x2d] + 0x100);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar5);
  piVar5 = *(int **)(param_1[0x2e] + 0x100);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar5);
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd])(1);
  }
  if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xe])(1);
  }
  piVar5 = *(int **)(param_1[0xb] + 0x100);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar5);
  piVar5 = *(int **)(param_1[0xc] + 0x100);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar5);
  if (param_1[0x46] != 0) {
    piVar5 = *(int **)(param_1[0x46] + 0x100);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar5);
    piVar5 = *(int **)(param_1[0x47] + 0x100);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar5);
    if ((int *)param_1[0x48] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x48] + 4))(1);
    }
    if ((int *)param_1[0x49] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x49] + 4))(1);
    }
  }
  piVar5 = (int *)param_1[0xf];
  local_4 = 0xffffffff;
  piVar4 = (int *)*piVar5;
  while (piVar4 != piVar5) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_00809bcc;
    DAT_00809bcc = piVar4;
    param_1[0x10] = param_1[0x10] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)param_1[0xf];
  *puVar3 = DAT_00809bcc;
  DAT_00809bd0 = DAT_00809bd0 + -1;
  DAT_00809bcc = puVar3;
  puVar3 = DAT_00809bd4;
  if (DAT_00809bd0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00809bd4 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00809bd4;
    }
    DAT_00809bcc = (undefined4 *)0x0;
    DAT_00809bc8 = 0;
    DAT_00809bc4 = 0;
    DAT_00809bd4 = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return;
}


