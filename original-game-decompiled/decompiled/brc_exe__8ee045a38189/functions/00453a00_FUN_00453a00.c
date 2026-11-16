
/* ==== FUN_00453a00 @ 00453a00 ==== 
 * signature: undefined __fastcall FUN_00453a00(int * param_1)
 * body: 00453a00-00453c88
 */

void __fastcall FUN_00453a00(int *param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ebff3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f4878;
  param_1[4] = (int)&PTR_FUN_007f47e0;
  this = param_1 + 0x18;
  local_4 = 1;
  local_1c = *(int *)(param_1[0x18] + 8);
  piVar3 = param_1;
  local_18 = param_1;
  if (local_1c != param_1[0x18]) {
    do {
      piVar4 = *(int **)(local_1c + 0x14);
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        local_20 = *(int *)(iVar1 + 8);
        piVar3 = (int *)FUN_004a9df0(piVar4,&local_14);
        if (((local_20 == *piVar3) && (iVar1 == *piVar4)) && (piVar4[1] != 0)) {
          FUN_004557e0(*(int *)(*piVar4 + 4));
          *(int *)(*piVar4 + 8) = *piVar4;
          *(int *)(*piVar4 + 4) = DAT_0080a3e0;
          *(int *)(*piVar4 + 0xc) = *piVar4;
          piVar4[1] = 0;
        }
        else {
          while (local_20 != iVar1) {
            puVar5 = (undefined4 *)FUN_00453c90(&local_20,&local_10);
            FUN_00454d80(piVar4,(int *)*puVar5);
          }
        }
        iVar1 = *piVar4;
        *(int *)(iVar1 + 0xc) = DAT_0080a3dc;
        iVar2 = DAT_0080a3e0;
        DAT_0080a3d8 = DAT_0080a3d8 + -1;
        DAT_0080a3dc = iVar1;
        if (DAT_0080a3d8 == 0) {
          *(int *)(DAT_0080a3e0 + 0xc) = iVar1;
          DAT_0080a3e0 = 0;
          DAT_0080a3dc = iVar2;
          puVar5 = DAT_0080a3d4;
          while (puVar5 != (undefined4 *)0x0) {
            DAT_0080a3d4 = (undefined4 *)*puVar5;
            FUN_007dd9e0((LPVOID)puVar5[1]);
            FUN_007dd9e0(puVar5);
            puVar5 = DAT_0080a3d4;
          }
          DAT_0080a3dc = 0;
          DAT_0080a3d0 = 0;
          DAT_0080a3cc = 0;
          DAT_0080a3d4 = puVar5;
        }
        FUN_007dd9e0(piVar4);
        piVar3 = local_18;
      }
      FUN_004559c0(&local_1c);
    } while (local_1c != *this);
  }
  if ((undefined4 *)piVar3[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar3[0x17])(1);
  }
  iVar1 = *this;
  local_20 = *(int *)(iVar1 + 8);
  local_4 = local_4 & 0xffffff00;
  piVar4 = (int *)FUN_004a9df0(this,&local_10);
  if (((local_20 == *piVar4) && (iVar1 == *this)) && (param_1[0x19] != 0)) {
    FUN_00455420(*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(int *)(*this + 4) = DAT_0080a3c4;
    *(int *)(*this + 0xc) = *this;
    param_1[0x19] = 0;
  }
  else {
    while (local_20 != iVar1) {
      puVar5 = (undefined4 *)FUN_00455a20(&local_20,&local_10);
      FUN_00454590(this,(int *)*puVar5);
    }
  }
  iVar1 = *this;
  *(int *)(iVar1 + 0xc) = DAT_0080a3c0;
  iVar2 = DAT_0080a3c4;
  DAT_0080a3c8 = DAT_0080a3c8 + -1;
  DAT_0080a3c0 = iVar1;
  if (DAT_0080a3c8 == 0) {
    *(int *)(DAT_0080a3c4 + 0xc) = iVar1;
    DAT_0080a3c4 = 0;
    DAT_0080a3c0 = iVar2;
    puVar5 = DAT_0080a3b4;
    while (puVar5 != (undefined4 *)0x0) {
      DAT_0080a3b4 = (undefined4 *)*puVar5;
      FUN_007dd9e0((LPVOID)puVar5[1]);
      FUN_007dd9e0(puVar5);
      puVar5 = DAT_0080a3b4;
    }
    DAT_0080a3c0 = 0;
    DAT_0080a3bc = 0;
    DAT_0080a3b8 = 0;
    DAT_0080a3b4 = (undefined4 *)0x0;
  }
  local_4 = 0xffffffff;
  FUN_0047dcd0(piVar3);
  ExceptionList = pvStack_c;
  return;
}


