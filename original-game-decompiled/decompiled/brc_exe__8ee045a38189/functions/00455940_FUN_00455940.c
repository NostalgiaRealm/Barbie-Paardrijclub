
/* ==== FUN_00455940 @ 00455940 ==== 
 * signature: int __stdcall FUN_00455940(void)
 * body: 00455940-004559b5
 */

int FUN_00455940(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_0080a3c0;
  if (DAT_0080a3c0 != 0) {
    DAT_0080a3c0 = *(undefined4 *)(DAT_0080a3c0 + 0xc);
    return iVar1;
  }
  if (DAT_0080a3bc == DAT_0080a3b8) {
    puVar2 = operator_new(8);
    pvVar3 = operator_new(0xff0);
    puVar2[1] = pvVar3;
    *puVar2 = DAT_0080a3b4;
    DAT_0080a3b4 = puVar2;
    iVar1 = puVar2[1];
    DAT_0080a3b8 = iVar1 + 0xff0;
    DAT_0080a3bc = iVar1 + 0x18;
    return iVar1;
  }
  iVar1 = DAT_0080a3bc;
  DAT_0080a3bc = DAT_0080a3bc + 0x18;
  return iVar1;
}


