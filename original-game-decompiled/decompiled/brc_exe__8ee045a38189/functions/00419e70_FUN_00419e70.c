
/* ==== FUN_00419e70 @ 00419e70 ==== 
 * signature: undefined __fastcall FUN_00419e70(undefined4 * param_1)
 * body: 00419e70-00419fc4
 */

void __fastcall FUN_00419e70(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ea71e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1c64;
  param_1[3] = &PTR_FUN_007f1c5c;
  param_1[6] = &PTR_FUN_007f1c50;
  param_1[0x1b] = &PTR_FUN_007f1c48;
  param_1[0x1f] = &PTR_FUN_007f1c38;
  iVar1 = param_1[0x34];
  local_4 = 1;
  if (iVar1 != 0) {
    DAT_00809a88 = DAT_00809a88 + 1;
    local_10 = 0;
    local_14 = FUN_0041a240();
    *local_14 = local_14;
    local_14[1] = local_14;
    piVar4 = (int *)(iVar1 + 200);
    local_4._0_1_ = 2;
    uVar3 = *(int *)(iVar1 + 0xcc) - *(int *)(iVar1 + 200);
    while ((int)(uVar3 & 0xfffffff8) < 1) {
      FUN_0041a110(piVar4,(int *)&local_14);
      uVar3 = *(int *)(iVar1 + 0xcc) - *piVar4;
    }
    piVar4 = (int *)*piVar4;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0040f160((int *)&local_14);
    piVar2 = (int *)*piVar4;
    piVar5 = (int *)*piVar2;
    if (piVar5 != piVar2) {
      do {
        iVar1 = ((int *)piVar5[2])[10];
        (**(code **)(*(int *)piVar5[2] + 0x14))(0);
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)*piVar4);
    }
  }
  FUN_0044c590((void *)param_1[0x24],1);
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_007dd9e0((LPVOID)param_1[0x31]);
  local_4 = 0xffffffff;
  FUN_00446510(param_1);
  ExceptionList = pvStack_c;
  return;
}


