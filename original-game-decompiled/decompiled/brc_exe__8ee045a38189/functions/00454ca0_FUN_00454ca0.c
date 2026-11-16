
/* ==== FUN_00454ca0 @ 00454ca0 ==== 
 * signature: int __stdcall FUN_00454ca0(void)
 * body: 00454ca0-00454d15
 */

int FUN_00454ca0(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_0080a3dc;
  if (DAT_0080a3dc != 0) {
    DAT_0080a3dc = *(undefined4 *)(DAT_0080a3dc + 0xc);
    return iVar1;
  }
  if (DAT_0080a3d0 == DAT_0080a3cc) {
    puVar2 = operator_new(8);
    pvVar3 = operator_new(0xff0);
    puVar2[1] = pvVar3;
    *puVar2 = DAT_0080a3d4;
    DAT_0080a3d4 = puVar2;
    iVar1 = puVar2[1];
    DAT_0080a3cc = iVar1 + 0xff0;
    DAT_0080a3d0 = iVar1 + 0x18;
    return iVar1;
  }
  iVar1 = DAT_0080a3d0;
  DAT_0080a3d0 = DAT_0080a3d0 + 0x18;
  return iVar1;
}


