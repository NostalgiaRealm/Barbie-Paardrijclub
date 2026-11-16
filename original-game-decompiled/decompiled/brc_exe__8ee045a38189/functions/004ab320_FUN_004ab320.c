
/* ==== FUN_004ab320 @ 004ab320 ==== 
 * signature: int __stdcall FUN_004ab320(void)
 * body: 004ab320-004ab395
 */

int FUN_004ab320(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = DAT_00829490;
  if (DAT_00829490 != 0) {
    DAT_00829490 = *(undefined4 *)(DAT_00829490 + 0xc);
    return iVar1;
  }
  if (DAT_00829484 == DAT_00829480) {
    puVar2 = operator_new(8);
    pvVar3 = operator_new(0xff0);
    puVar2[1] = pvVar3;
    *puVar2 = DAT_00829488;
    DAT_00829488 = puVar2;
    iVar1 = puVar2[1];
    DAT_00829480 = iVar1 + 0xff0;
    DAT_00829484 = iVar1 + 0x14;
    return iVar1;
  }
  iVar1 = DAT_00829484;
  DAT_00829484 = DAT_00829484 + 0x14;
  return iVar1;
}


