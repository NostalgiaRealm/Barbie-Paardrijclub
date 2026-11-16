
/* ==== FUN_2bfdc180 @ 2bfdc180 ==== 
 * signature: int __fastcall FUN_2bfdc180(int param_1)
 * body: 2bfdc180-2bfdc1b1
 */

int __fastcall FUN_2bfdc180(int param_1)

{
  int *piVar1;
  int iVar2;
  CMapPtrToPtr *this;
  
  piVar1 = (int *)(param_1 + 0x1c);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
    if (this != (CMapPtrToPtr *)0x0) {
      CMapPtrToPtr::RemoveKey(this,(void *)*piVar1);
    }
  }
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar2;
}


