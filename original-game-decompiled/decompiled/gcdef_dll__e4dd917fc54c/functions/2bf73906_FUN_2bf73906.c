
/* ==== FUN_2bf73906 @ 2bf73906 ==== 
 * signature: int __fastcall FUN_2bf73906(int * param_1)
 * body: 2bf73906-2bf7393d
 */

int __fastcall FUN_2bf73906(int *param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}


