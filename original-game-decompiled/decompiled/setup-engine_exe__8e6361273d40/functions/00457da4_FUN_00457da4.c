
/* ==== FUN_00457da4 @ 00457da4 ==== 
 * signature: undefined __register FUN_00457da4(LPCSTR param_1, undefined1 param_2, undefined1 param_3, char param_4, int param_5)
 * body: 00457da4-00457eb9
 */

void FUN_00457da4(LPCSTR param_1,undefined1 param_2,undefined1 param_3,char param_4,int param_5)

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
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  LPCSTR local_10;
  uint *local_c;
  undefined4 uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  local_10 = (LPCSTR)0x0;
  uStack_8 = (uint)CONCAT11(param_2,param_3) << 0x10;
  pcStack_24 = thunk_FUN_004030e8;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  FUN_00425520(param_1,(int *)&local_c);
  iVar2 = FUN_00406e10((char *)local_c,(char *)(DelphiKnownData_00457f35 + 0xb));
  if (iVar2 == 0) {
    FUN_00425568(param_1,(undefined4 *)(DelphiKnownData_00457f35 + 0x1b),(int *)&local_c);
    FUN_00407430((undefined *)local_c);
    FUN_00425568(param_1,(undefined4 *)(DelphiKnownData_00457f35 + 0x2b),(int *)&local_c);
    FUN_00407430((undefined *)local_c);
  }
  uVar3 = FUN_0042ceec(param_1);
  if ((char)uVar3 != '\0') {
    if (param_4 != '\0') {
      pCVar4 = FUN_004037bc(param_1);
      DVar5 = GetFileAttributesA(pCVar4);
      if ((DVar5 != 0xffffffff) && ((DVar5 & 1) != 0)) {
        dwFileAttributes = DVar5 & 0xfffffffe;
        pCVar4 = FUN_004037bc(param_1);
        SetFileAttributesA(pCVar4,dwFileAttributes);
      }
    }
    bVar1 = FUN_00407430(param_1);
    if (bVar1) {
      if (uStack_8._3_1_ != '\0') {
        dwItem2 = (LPCVOID)0x0;
        dwItem1 = FUN_004037bc(param_1);
        SHChangeNotify(4,1,dwItem1,dwItem2);
        FUN_0042545c(param_1,(int *)&local_10);
        FUN_0042d5b8(local_10,(int *)&local_c);
        FUN_0045713c(*(int *)(param_5 + -0xc),local_c);
      }
    }
    else {
      DVar5 = GetLastError();
      if (((uStack_8._2_1_ != '\0') && (*(char *)(param_5 + -1) != '\0')) &&
         ((DVar5 == 5 || (DVar5 == 0x20)))) {
        pCVar4 = FUN_004037bc(param_1);
        DVar5 = GetFileAttributesA(pCVar4);
        if ((DVar5 & 1) == 0) {
          uVar3 = *in_FS_OFFSET;
          *in_FS_OFFSET = &stack0xffffffcc;
          FUN_00454f04(param_1,(undefined *)0x0);
          *(undefined1 *)(*(int *)(param_5 + -8) + 0x18) = 1;
          *in_FS_OFFSET = uVar3;
        }
      }
    }
  }
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_00457f2a;
  pcStack_24 = (code *)0x457f22;
  FUN_004034a4((int *)&local_10,2);
  return;
}


