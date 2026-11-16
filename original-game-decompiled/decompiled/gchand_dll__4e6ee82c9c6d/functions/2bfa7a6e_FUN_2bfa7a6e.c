
/* ==== FUN_2bfa7a6e @ 2bfa7a6e ==== 
 * signature: BOOL __fastcall FUN_2bfa7a6e(int param_1)
 * body: 2bfa7a6e-2bfa7ac7
 */

BOOL __fastcall FUN_2bfa7a6e(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  CMapPtrToPtr *this;
  int iVar3;
  void *local_4;
  
  piVar1 = (int *)(param_1 + 0x1c);
  if (*piVar1 == 0) {
    BVar2 = 0;
  }
  else {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    iVar3 = CMapPtrToPtr::Lookup(this,(void *)*piVar1,&local_4);
    if (*(int **)(param_1 + 0x38) == (int *)0x0) {
      BVar2 = DestroyWindow((HWND)*piVar1);
    }
    else {
      BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))();
    }
    if (iVar3 == 0) {
      FUN_2bfa7171(param_1);
    }
  }
  return BVar2;
}


