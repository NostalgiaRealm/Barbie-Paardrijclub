
/* ==== recovered_00460cf8 @ 00460cf8 ==== 
 * signature: undefined __register recovered_00460cf8(undefined * param_1, int * param_2)
 * body: 00460cf8-00460cf8
 * note: Name source: root independently decoded original entry
 */

/* Name source: root independently decoded original entry */

void recovered_00460cf8(undefined *param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_c;
  undefined *puStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  puStack_20 = &UNK_00460d74;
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
  puStack_1c = &UNK_00460d7b;
  puStack_20 = (undefined *)0x460d73;
  FUN_004034a4((int *)&puStack_c,2);
  return;
}


