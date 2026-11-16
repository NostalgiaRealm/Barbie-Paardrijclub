
/* ==== FUN_004786f9 @ 004786f9 ==== 
 * signature: undefined __register FUN_004786f9(LPCSTR param_1, int * param_2, char param_3)
 * body: 004786f9-004786fb
 */

void FUN_004786f9(LPCSTR param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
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
  undefined1 *puStack_1d4;
  undefined4 auStack_1d0 [115];
  
  puStack_1f0 = &stack0xfffffffc;
  puStack_1fc = &stack0xfffffffc;
  puStack_1d4 = (undefined1 *)0x0;
  pcStack_1f4 = thunk_FUN_004030e8;
  uStack_1f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1f8;
  pcStack_200 = thunk_FUN_00402ef4;
  uStack_204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_204;
  pcStack_208 = (code *)0x478739;
  uVar1 = FUN_0042ceec(param_1);
  if ((char)uVar1 == '\0') {
    param_3 = '\0';
  }
  pcStack_208 = (code *)0x47874c;
  FUN_00404cb9(auStack_1d0,param_1);
  DAT_0047e033 = 0x11;
  if (param_3 == '\0') {
    pcStack_208 = (code *)0x478774;
    FUN_004051d6((undefined *)auStack_1d0);
    pcStack_208 = (code *)0x478779;
    FUN_00402710();
  }
  else {
    pcStack_208 = (code *)0x478762;
    FUN_004051dd((undefined *)auStack_1d0);
    pcStack_208 = (code *)0x478767;
    FUN_00402710();
  }
  pcStack_20c = thunk_FUN_004030e8;
  uStack_210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_210;
  pcStack_208 = (code *)&stack0xfffffffc;
  iVar2 = FUN_004358b0(*(int *)*param_2,param_2[1]);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      FUN_004415a8(param_2,iVar4,aiStack_1e0);
      FUN_00434a48(aiStack_1e0,(int *)&puStack_1d4);
      puVar3 = (undefined *)FUN_004039dc((undefined *)auStack_1d0,puStack_1d4);
      FUN_0040541b(puVar3);
      FUN_00402710();
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_210;
  pcStack_208 = FUN_00478801;
  pcStack_20c = (code *)0x4787f4;
  FUN_00404e24((undefined *)auStack_1d0);
  pcStack_20c = (code *)0x4787f9;
  FUN_00402710();
  return;
}


