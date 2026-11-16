
/* ==== FUN_baaac940 @ baaac940 ==== 
 * signature: undefined4 __stdcall FUN_baaac940(int param_1, int param_2)
 * body: baaac940-baaacabe
 */

undefined4 FUN_baaac940(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_retaddr;
  
  EnterCriticalSection(DAT_baadab68);
  Ordinal_97(DAT_baadab40);
  if ((*(uint *)(*(int *)(unaff_retaddr + 4) + 0x1c) & 0x10000000) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    return 0x887601c2;
  }
  if (*(int *)(*(int *)(*(int *)(unaff_retaddr + 4) + 4) + 0x20) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    return 0x887601ae;
  }
  iVar3 = 0;
  if (0 < param_2) {
    piVar2 = (int *)(param_1 + 0x10);
    do {
      if (piVar2[-3] != 0) {
        iVar1 = *(int *)(piVar2[-3] + 4);
        if ((*(uint *)(iVar1 + 0x1c) & 0x10000000) != 0) {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          return 0x887601c2;
        }
        if (*(int *)(*(int *)(iVar1 + 4) + 0x20) != 0) {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          return 0x887601ae;
        }
      }
      if ((int *)*piVar2 == (int *)0x0) {
        if ((piVar2[-1] & 0x2f75d4aU) != 0) {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          return 0x80070057;
        }
      }
      else if (*(int *)*piVar2 != 100) {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        return 0x80070057;
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  Ordinal_98(DAT_baadab40);
  LeaveCriticalSection(DAT_baadab68);
  return 0x80004001;
}


