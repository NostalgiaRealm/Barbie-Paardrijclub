
/* ==== FUN_00453e00 @ 00453e00 ==== 
 * signature: undefined __fastcall FUN_00453e00(int param_1)
 * body: 00453e00-00453f80
 */

void __fastcall FUN_00453e00(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uStack_3d;
  int *local_3c;
  int *piStack_38;
  int *local_34;
  void *pvStack_30;
  uint auStack_2c [2];
  undefined1 *puStack_24;
  undefined4 uStack_20;
  int aiStack_1c [2];
  undefined4 auStack_14 [2];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec016;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
  }
  piVar3 = (int *)(param_1 + 0x60);
  local_34 = piVar3;
  FUN_004a9df0(piVar3,&local_3c);
  piStack_38 = local_3c;
  if (local_3c != (int *)*piVar3) {
    do {
      piVar2 = (int *)piStack_38[5];
      if (piVar2 != (int *)0x0) {
        FUN_00454110(piVar2);
        FUN_007dd9e0(piVar2);
      }
      FUN_004559c0((int *)&piStack_38);
    } while (piStack_38 != (int *)*piVar3);
  }
  FUN_004544c0(piVar3,(int *)((int *)*piVar3)[2],(int *)*piVar3);
  local_3c = operator_new(0x18);
  uStack_4 = 0;
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    local_3c = FUN_00458290(local_3c,param_1);
  }
  *(int **)(param_1 + 0x5c) = local_3c;
  uStack_4 = 0xffffffff;
  piVar3 = *(int **)local_3c[2];
  if (piVar3 != (int *)local_3c[2]) {
    do {
      pvVar1 = operator_new(0x10);
      uStack_4 = 1;
      pvStack_30 = pvVar1;
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)0x0;
      }
      else {
        FUN_00453f90(pvVar1,&uStack_3d,0);
      }
      auStack_2c[0] = piVar3[2];
      uStack_4 = 0xffffffff;
      auStack_2c[1] = 0;
      piVar2 = (int *)FUN_00455af0(local_34,auStack_14,auStack_2c);
      *(void **)(*piVar2 + 0x14) = pvVar1;
      piVar2 = *(int **)piVar3[3];
      if (piVar2 != (int *)piVar3[3]) {
        do {
          puStack_24 = (undefined1 *)piVar2[3];
          if (puStack_24 == (undefined1 *)0x0) {
            puStack_24 = &DAT_008098d4;
          }
          uStack_20 = 0;
          FUN_00454a10(pvVar1,aiStack_1c,(int *)(auStack_2c + 2));
          *(int *)(aiStack_1c[0] + 0x14) = piVar2[2];
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)piVar3[3]);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)local_3c[2]);
  }
  ExceptionList = pvStack_c;
  return;
}


