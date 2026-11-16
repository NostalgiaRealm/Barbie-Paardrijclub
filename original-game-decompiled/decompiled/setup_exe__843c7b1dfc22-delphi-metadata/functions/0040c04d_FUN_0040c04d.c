
/* ==== FUN_0040c04d @ 0040c04d ==== 
 * signature: undefined __register FUN_0040c04d(void)
 * body: 0040c04d-0040c04f
 */

void FUN_0040c04d(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *pcStack_c;
  char *pcStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_c = (char *)0x0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_0040b3b0();
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_0040b41c(iVar3,(int *)&pcStack_8);
      iVar2 = FUN_00404de8(pcStack_8,(char *)(DelphiMetadata_0040c108 + 8));
      if (iVar2 == 0) {
        s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[0x20] = '\x01';
      }
      else {
        FUN_0040345c((int)pcStack_8,1,6,(int *)&pcStack_c);
        iVar2 = FUN_00404de8(pcStack_c,(char *)(DelphiMetadata_0040c118 + 8));
        if (iVar2 == 0) {
          FUN_0040345c((int)pcStack_8,7,0x7fffffff,&DAT_0040fc88);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c100;
  pcStack_20 = (code *)0x40c0f8;
  FUN_0040319c((int *)&pcStack_c,2);
  return;
}


