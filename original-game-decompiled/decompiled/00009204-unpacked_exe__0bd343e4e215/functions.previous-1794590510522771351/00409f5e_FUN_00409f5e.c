
/* ==== FUN_00409f5e @ 00409f5e ==== 
 * signature: undefined FUN_00409f5e(void)
 * body: 00409f5e-00409f5f
 */

void FUN_00409f5e(LPCSTR param_1,undefined1 param_2,undefined1 param_3,char param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  DWORD DVar5;
  undefined *dwItem1;
  uint dwFileAttributes;
  undefined4 *in_FS_OFFSET;
  LPCVOID dwItem2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  LPCSTR pCStack_10;
  uint *puStack_c;
  undefined4 uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pCStack_10 = (LPCSTR)0x0;
  uStack_8 = (uint)CONCAT11(param_2,param_3) << 0x10;
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00407108(param_1,(int *)&puStack_c);
  iVar2 = FUN_00405430((char *)puStack_c,".HLP");
  if (iVar2 == 0) {
    FUN_00407150(param_1,(undefined4 *)&DAT_0040a10c,(int *)&puStack_c);
    FUN_00405590((undefined *)puStack_c);
    FUN_00407150(param_1,(undefined4 *)&DAT_0040a11c,(int *)&puStack_c);
    FUN_00405590((undefined *)puStack_c);
  }
  uVar3 = FUN_004072bc(param_1);
  if ((char)uVar3 != '\0') {
    if (param_4 != '\0') {
      pCVar4 = FUN_004034b0(param_1);
      DVar5 = GetFileAttributesA(pCVar4);
      if ((DVar5 != 0xffffffff) && ((DVar5 & 1) != 0)) {
        dwFileAttributes = DVar5 & 0xfffffffe;
        pCVar4 = FUN_004034b0(param_1);
        SetFileAttributesA(pCVar4,dwFileAttributes);
      }
    }
    bVar1 = FUN_00405590(param_1);
    if (bVar1) {
      if (uStack_8._3_1_ != '\0') {
        dwItem2 = (LPCVOID)0x0;
        dwItem1 = FUN_004034b0(param_1);
        SHChangeNotify(4,1,dwItem1,dwItem2);
        FUN_0040709c(param_1,(int *)&pCStack_10);
        FUN_00407540(pCStack_10,(int *)&puStack_c);
        FUN_004097c4(*(int *)(param_5 + -0xc),puStack_c);
      }
    }
    else {
      DVar5 = GetLastError();
      if (((uStack_8._2_1_ != '\0') && (*(char *)(param_5 + -1) != '\0')) &&
         ((DVar5 == 5 || (DVar5 == 0x20)))) {
        pCVar4 = FUN_004034b0(param_1);
        DVar5 = GetFileAttributesA(pCVar4);
        if ((DVar5 & 1) == 0) {
          uVar3 = *in_FS_OFFSET;
          *in_FS_OFFSET = &stack0xffffffcc;
          FUN_004086b4(param_1,(undefined *)0x0);
          *(undefined1 *)(*(int *)(param_5 + -8) + 0x18) = 1;
          *in_FS_OFFSET = uVar3;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040a0e6;
  pcStack_24 = (code *)0x40a0de;
  FUN_00403198((int *)&pCStack_10,2);
  return;
}


