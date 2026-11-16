
/* ==== CProcessLocalObject::GetData @ 0042de77 ==== 
 * signature: CNoTrackObject * __thiscall GetData(CProcessLocalObject * this, _func_CNoTrackObject_ptr * param_1)
 * body: 0042de77-0042ded1
 * note: Library Function - Single Match  public: class CNoTrackObject * __thiscall CProcessLocalObject::GetData(class CNoTrackObject * (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CNoTrackObject * __thiscall CProcessLocalObject::GetData(class CNoTrackObject *
   (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * __thiscall
CProcessLocalObject::GetData(CProcessLocalObject *this,_func_CNoTrackObject_ptr *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (*extraout_ECX == 0) {
    AfxLockGlobals(0x10);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (**(int **)(unaff_EBP + -0x14) == 0) {
      uVar2 = (**(code **)(unaff_EBP + 8))();
      **(undefined4 **)(unaff_EBP + -0x14) = uVar2;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    AfxUnlockGlobals(0x10);
  }
  puVar1 = *(undefined4 **)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return (CNoTrackObject *)*puVar1;
}


