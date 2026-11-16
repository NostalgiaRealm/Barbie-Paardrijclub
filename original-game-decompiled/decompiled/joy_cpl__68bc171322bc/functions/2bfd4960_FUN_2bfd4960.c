
/* ==== FUN_2bfd4960 @ 2bfd4960 ==== 
 * signature: undefined __stdcall FUN_2bfd4960(void)
 * body: 2bfd4960-2bfd4a99
 */

void FUN_2bfd4960(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  LRESULT LVar4;
  LPVOID pvVar5;
  byte bVar6;
  
  uVar3 = 0;
  iVar1 = DAT_2bfe62a0;
  while (iVar1 != 0) {
    bVar6 = (char)uVar3 + 1;
    FUN_2bfdeb75((LPVOID)(&DAT_2bfe62a0)[uVar3]);
    (&DAT_2bfe62a0)[uVar3] = 0;
    uVar3 = (uint)bVar6;
    iVar1 = (&DAT_2bfe62a0)[bVar6];
  }
  bVar6 = 0;
  iVar1 = DAT_2bfe61d8;
  while (iVar1 != 0) {
    FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[bVar6]);
    (&DAT_2bfe61d8)[bVar6] = 0;
    iVar1 = (&DAT_2bfe61d8)[(byte)(bVar6 + 1)];
    bVar6 = bVar6 + 1;
  }
  LVar4 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  bVar6 = (byte)LVar4;
  while (bVar6 != 0) {
    bVar6 = bVar6 - 1;
    pvVar5 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(uint)bVar6);
    piVar2 = *(int **)((int)pvVar5 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)((int)pvVar5 + 0x14) = 0;
    }
    piVar2 = *(int **)((int)pvVar5 + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)((int)pvVar5 + 0x18) = 0;
    }
    if (pvVar5 != (LPVOID)0x0) {
      FUN_2bfdeb75(pvVar5);
    }
  }
  FUN_2bfdc180(0x2bfe8060);
  if (DAT_2bfe61d0 != (int *)0x0) {
    (**(code **)(*DAT_2bfe61d0 + 8))(DAT_2bfe61d0);
    DAT_2bfe61d0 = (int *)0x0;
  }
  if (DAT_2bfe61d4 != (int *)0x0) {
    (**(code **)(*DAT_2bfe61d4 + 8))(DAT_2bfe61d4);
    DAT_2bfe61d4 = (int *)0x0;
  }
  CoUninitialize();
  CloseHandle(DAT_2bfe62d4);
  return;
}


