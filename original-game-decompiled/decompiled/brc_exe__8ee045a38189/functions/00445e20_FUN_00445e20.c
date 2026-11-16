
/* ==== FUN_00445e20 @ 00445e20 ==== 
 * signature: undefined __stdcall FUN_00445e20(void)
 * body: 00445e20-00445ed8
 */

void FUN_00445e20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  DAT_0080a330 = DAT_0080a330 + 1;
  DAT_0080a2fc = 0;
  if (DAT_0080a32c != (undefined4 *)0x0) {
    DAT_0080a2f8 = DAT_0080a32c;
    uVar2 = *DAT_0080a32c;
    *DAT_0080a32c = DAT_0080a32c;
    DAT_0080a32c = (undefined4 *)uVar2;
    DAT_0080a2f8[1] = DAT_0080a2f8;
    return;
  }
  if (DAT_0080a328 == DAT_0080a324) {
    puVar3 = operator_new(8);
    pvVar4 = operator_new(0xffc);
    puVar3[1] = pvVar4;
    *puVar3 = DAT_0080a320;
    DAT_0080a2f8 = (undefined4 *)puVar3[1];
    DAT_0080a324 = (int)DAT_0080a2f8 + 0xffc;
    DAT_0080a328 = (int)DAT_0080a2f8 + 0xc;
    DAT_0080a320 = puVar3;
    *DAT_0080a2f8 = DAT_0080a2f8;
    *(undefined4 **)((int)DAT_0080a2f8 + 4) = DAT_0080a2f8;
    return;
  }
  DAT_0080a2f8 = (undefined4 *)DAT_0080a328;
  iVar1 = DAT_0080a328 + 0xc;
  *(int *)DAT_0080a328 = DAT_0080a328;
  DAT_0080a328 = iVar1;
  *(undefined4 **)((int)DAT_0080a2f8 + 4) = DAT_0080a2f8;
  return;
}


