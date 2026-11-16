
/* ==== FUN_004784b1 @ 004784b1 ==== 
 * signature: undefined __register FUN_004784b1(char * param_1, int * param_2)
 * body: 004784b1-004784b3
 */

void FUN_004784b1(char *param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_210;
  code *pcStack_20c;
  code *pcStack_208;
  undefined4 uStack_204;
  code *pcStack_200;
  undefined1 *puStack_1fc;
  undefined4 uStack_1f8;
  code *pcStack_1f4;
  undefined1 *puStack_1f0;
  int aiStack_1e0 [3];
  undefined4 auStack_1d4 [115];
  undefined4 *puStack_8;
  
  puStack_1f0 = &stack0xfffffffc;
  puStack_1fc = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1f4 = thunk_FUN_004030e8;
  uStack_1f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1f8;
  pcStack_200 = thunk_FUN_00402ef4;
  uStack_204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_204;
  pcStack_208 = (code *)0x4784f0;
  FUN_00404cb9(auStack_1d4,param_1);
  DAT_0047e033 = 0x20;
  pcStack_208 = (code *)0x478502;
  FUN_004051cf((undefined *)auStack_1d4);
  pcStack_208 = (code *)0x478507;
  FUN_00402710();
  pcStack_20c = thunk_FUN_004030e8;
  uStack_210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_210;
  pcStack_208 = (code *)&stack0xfffffffc;
  FUN_004358f4((int *)*param_2,param_2[1],0);
  iVar2 = 0;
  while( true ) {
    FUN_00404e60((undefined *)auStack_1d4);
    cVar1 = FUN_00402710();
    if (cVar1 != '\0') break;
    FUN_00403a04((undefined *)auStack_1d4,(int *)&puStack_8);
    FUN_0040516c((undefined *)auStack_1d4);
    FUN_00402710();
    FUN_004358f4((int *)*param_2,param_2[1],iVar2 + 1);
    FUN_004415a8(param_2,iVar2,aiStack_1e0);
    FUN_00434a60(aiStack_1e0,puStack_8,extraout_ECX);
    iVar2 = iVar2 + 1;
  }
  *in_FS_OFFSET = uStack_210;
  pcStack_208 = FUN_004785a7;
  pcStack_20c = (code *)0x47859a;
  FUN_00404e24((undefined *)auStack_1d4);
  pcStack_20c = (code *)0x47859f;
  FUN_00402710();
  return;
}


