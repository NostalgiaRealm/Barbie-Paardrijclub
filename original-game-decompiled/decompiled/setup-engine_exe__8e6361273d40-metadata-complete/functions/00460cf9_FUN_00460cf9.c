
/* ==== FUN_00460cf9 @ 00460cf9 ==== 
 * signature: undefined FUN_00460cf9(void)
 * body: 00460cf9-00460d73
 */

void FUN_00460cf9(undefined *param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0x0;
  puStack_8 = (undefined *)0x0;
  puStack_1c = &UNK_00460d74;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407538(param_1,param_2);
  FUN_0042d548(DAT_0047ef74,(int *)&puStack_4);
  puVar1 = puStack_4;
  FUN_0042545c((LPCSTR)*param_2,(int *)&puStack_8);
  iVar2 = FUN_004255fc(puStack_8,puVar1);
  if (iVar2 == 0) {
    FUN_004254e8((LPCSTR)*param_2,(int *)&puStack_4);
    FUN_00403518(param_2,(int)puStack_4);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_1c = (undefined *)0x460d73;
  FUN_004034a4((int *)&puStack_8,2);
  return;
}


