
/* ==== FUN_0044a070 @ 0044a070 ==== 
 * signature: int __stdcall FUN_0044a070(void)
 * body: 0044a070-0044a0e5
 */

int FUN_0044a070(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_0080a318;
  if (DAT_0080a318 != 0) {
    DAT_0080a318 = *(undefined4 *)(DAT_0080a318 + 0xc);
    return iVar1;
  }
  if (DAT_0080a30c == DAT_0080a308) {
    puVar2 = operator_new(8);
    pvVar3 = operator_new(0xff0);
    puVar2[1] = pvVar3;
    *puVar2 = DAT_0080a310;
    DAT_0080a310 = puVar2;
    iVar1 = puVar2[1];
    DAT_0080a308 = iVar1 + 0xff0;
    DAT_0080a30c = iVar1 + 0x18;
    return iVar1;
  }
  iVar1 = DAT_0080a30c;
  DAT_0080a30c = DAT_0080a30c + 0x18;
  return iVar1;
}


