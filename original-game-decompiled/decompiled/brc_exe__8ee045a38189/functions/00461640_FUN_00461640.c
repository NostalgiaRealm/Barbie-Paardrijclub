
/* ==== FUN_00461640 @ 00461640 ==== 
 * signature: undefined4 __fastcall FUN_00461640(int param_1)
 * body: 00461640-0046173a
 */

undefined4 __fastcall FUN_00461640(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec96b;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    ExceptionList = &local_c;
    piVar4 = operator_new(8);
    local_4 = 0;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      puVar5 = DAT_0080a448;
      iVar1 = DAT_0080a444;
      DAT_0080a44c = DAT_0080a44c + 1;
      if (DAT_0080a448 == (undefined4 *)0x0) {
        if (DAT_0080a444 == DAT_0080a440) {
          puVar5 = operator_new(8);
          pvVar6 = operator_new(0xff0);
          puVar5[1] = pvVar6;
          *puVar5 = DAT_0080a43c;
          iVar1 = puVar5[1];
          DAT_0080a440 = iVar1 + 0xff0;
          DAT_0080a444 = iVar1 + 0x18;
          DAT_0080a43c = puVar5;
          *piVar4 = iVar1;
          *(int *)iVar1 = iVar1;
          *(int *)(*piVar4 + 4) = *piVar4;
        }
        else {
          iVar2 = DAT_0080a444 + 0x18;
          *piVar4 = DAT_0080a444;
          DAT_0080a444 = iVar2;
          *(int *)iVar1 = iVar1;
          *(int *)(*piVar4 + 4) = *piVar4;
        }
      }
      else {
        puVar3 = (undefined4 *)*DAT_0080a448;
        *piVar4 = (int)DAT_0080a448;
        DAT_0080a448 = puVar3;
        *puVar5 = puVar5;
        *(int *)(*piVar4 + 4) = *piVar4;
      }
    }
    *(int **)(param_1 + 4) = piVar4;
  }
  ExceptionList = local_c;
  return *(undefined4 *)(param_1 + 4);
}


