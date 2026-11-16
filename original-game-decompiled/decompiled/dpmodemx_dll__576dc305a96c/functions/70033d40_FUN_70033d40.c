
/* ==== FUN_70033d40 @ 70033d40 ==== 
 * signature: LONG __cdecl FUN_70033d40(HLINEAPP * param_1, DWORD param_2, int param_3, uint param_4)
 * body: 70033d40-70033e3a
 */

LONG __cdecl FUN_70033d40(HLINEAPP *param_1,DWORD param_2,int param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  HGLOBAL pvVar6;
  uint uVar7;
  char *pcVar8;
  LPCVOID local_18;
  DWORD local_14;
  lineextensionid_tag local_10;
  
  local_18 = (LPCVOID)0x0;
  LVar5 = lineNegotiateAPIVersion(*param_1,param_2,0x10003,0x10003,&local_14,&local_10);
  if (LVar5 == 0) {
    LVar5 = FUN_70033a60(param_1,param_2,local_14,&local_18);
    if (LVar5 == 0) {
      iVar3 = *(int *)((int)local_18 + 0x20);
      if ((((iVar3 == 0) || (iVar4 = *(int *)((int)local_18 + 0x24), iVar4 == 0)) ||
          (*(int *)((int)local_18 + 0x28) != 1)) ||
         (pcVar1 = (char *)(iVar4 + (int)local_18), *(char *)(iVar4 + (int)local_18) == '\0')) {
        LVar5 = -0x7fffffb8;
      }
      else {
        if (pcVar1[iVar3 + -1] != '\0') {
          pcVar1[iVar3 + -1] = '\0';
        }
        uVar7 = 0xffffffff;
        pcVar8 = pcVar1;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        if (param_4 < ~uVar7) {
          RtlMoveMemory(param_3,pcVar1,param_4 - 1);
          *(undefined1 *)(param_3 + -1 + param_4) = 0;
        }
        else {
          RtlMoveMemory(param_3,pcVar1,~uVar7);
        }
      }
    }
  }
  if (local_18 != (LPCVOID)0x0) {
    pvVar6 = GlobalHandle(local_18);
    GlobalUnlock(pvVar6);
    pvVar6 = GlobalHandle(local_18);
    GlobalFree(pvVar6);
  }
  return LVar5;
}


