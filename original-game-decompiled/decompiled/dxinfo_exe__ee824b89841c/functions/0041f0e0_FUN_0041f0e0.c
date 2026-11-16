
/* ==== FUN_0041f0e0 @ 0041f0e0 ==== 
 * signature: int __fastcall FUN_0041f0e0(int * param_1)
 * body: 0041f0e0-0041f117
 */

int __fastcall FUN_0041f0e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  CHandleMap *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = afxMapHDC(0);
    if (this != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}


