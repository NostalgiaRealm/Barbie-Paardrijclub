
/* ==== FUN_00459020 @ 00459020 ==== 
 * signature: int * __fastcall FUN_00459020(int * param_1)
 * body: 00459020-004590cf
 */

int * __fastcall FUN_00459020(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  param_1[1] = 0;
  puVar4 = DAT_0080a438;
  iVar1 = DAT_0080a42c;
  DAT_0080a434 = DAT_0080a434 + 1;
  if (DAT_0080a438 != (undefined4 *)0x0) {
    uVar3 = *DAT_0080a438;
    *param_1 = (int)DAT_0080a438;
    DAT_0080a438 = (undefined4 *)uVar3;
    *puVar4 = puVar4;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  if (DAT_0080a42c == DAT_0080a428) {
    puVar4 = operator_new(8);
    pvVar5 = operator_new(0xff8);
    puVar4[1] = pvVar5;
    *puVar4 = DAT_0080a430;
    iVar1 = puVar4[1];
    DAT_0080a428 = iVar1 + 0xff8;
    DAT_0080a42c = iVar1 + 0x1c;
    DAT_0080a430 = puVar4;
    *param_1 = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  iVar2 = DAT_0080a42c + 0x1c;
  *param_1 = DAT_0080a42c;
  DAT_0080a42c = iVar2;
  *(int *)iVar1 = iVar1;
  *(int *)(*param_1 + 4) = *param_1;
  return param_1;
}


