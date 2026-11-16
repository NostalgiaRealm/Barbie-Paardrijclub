
/* ==== FUN_70021ce0 @ 70021ce0 ==== 
 * signature: undefined4 __stdcall FUN_70021ce0(int * param_1)
 * body: 70021ce0-70021eb0
 */

undefined4 FUN_70021ce0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  LPVOID unaff_EDI;
  uint local_214 [130];
  int *piStack_c;
  
  local_214[1] = 0;
  local_214[3] = 0;
  local_214[2] = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_214,local_214 + 2,1);
  if ((iVar2 < 0) || (unaff_ESI != 0xf4)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  if ((*(int *)(unaff_EBP + 0x24) != -1) || (iVar2 = FUN_70021bf0(unaff_EBP), -1 < iVar2)) {
    while( true ) {
      iVar2 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      uVar4 = 0;
      local_214[0] = 0;
      if (*(int *)(unaff_EBP + 0x18) != 0) {
        iVar5 = 0;
        do {
          uVar1 = *(uint *)(*(int *)(unaff_EBP + 0x1c) + iVar5);
          if (uVar1 != 0xffffffff) {
            if (local_214[0] < 0x80) {
              local_214[local_214[0] + 1] = uVar1;
              local_214[0] = local_214[0] + 1;
            }
            iVar2 = iVar2 + 1;
          }
          iVar5 = iVar5 + 4;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(unaff_EBP + 0x18));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (iVar2 == 0) break;
      iVar2 = Ordinal_18(0,local_214,0,0,0);
      if (iVar2 == -1) {
        iVar2 = 0;
        Ordinal_111();
      }
      if (*(int *)(unaff_EBP + 0x58) != 0) break;
      uVar4 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          if (*(uint *)(unaff_EBP + 0x18) <= uVar4) {
            iVar2 = 0;
          }
          iVar3 = *(int *)(*(int *)(unaff_EBP + 0x1c) + iVar5);
          if ((iVar3 != -1) && (iVar3 = Ordinal_151(iVar3,local_214), iVar3 != 0)) {
            iVar2 = iVar2 + -1;
            FUN_70021960(piStack_c,unaff_EBP,*(int *)(*(int *)(unaff_EBP + 0x1c) + iVar5),
                         (int *)&stack0xfffffde0,(uint *)&stack0xfffffde8);
          }
          iVar5 = iVar5 + 4;
          uVar4 = uVar4 + 1;
        } while (0 < iVar2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    }
  }
  FUN_70021b30(unaff_EBP);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (unaff_EDI != (LPVOID)0x0) {
    FUN_700243a0(unaff_EDI);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return 0;
}


