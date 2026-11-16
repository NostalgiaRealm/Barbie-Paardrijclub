
/* ==== FUN_00460cf6 @ 00460cf6 ==== 
 * signature: undefined FUN_00460cf6(void)
 * body: 00460cf6-00460cf7
 */

void FUN_00460cf6(undefined *param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  undefined *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00407538(param_1,param_2);
  FUN_0042d548(DAT_0047ef74,(int *)&puStack_8);
  puVar1 = puStack_8;
  FUN_0042545c((LPCSTR)*param_2,(int *)&puStack_c);
  iVar2 = FUN_004255fc(puStack_c,puVar1);
  if (iVar2 == 0) {
    FUN_004254e8((LPCSTR)*param_2,(int *)&puStack_8);
    FUN_00403518(param_2,(int)puStack_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00460d7b;
  pcStack_20 = (code *)0x460d73;
  FUN_004034a4((int *)&puStack_c,2);
  return;
}


