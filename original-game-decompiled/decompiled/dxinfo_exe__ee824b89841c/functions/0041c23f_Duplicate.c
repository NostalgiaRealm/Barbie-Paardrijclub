
/* ==== CFile::Duplicate @ 0041c23f ==== 
 * signature: CFile * __thiscall Duplicate(CFile * this)
 * body: 0041c23f-0041c2e0
 * note: Library Function - Single Match  public: virtual class CFile * __thiscall CFile::Duplicate(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CFile * __thiscall CFile::Duplicate(void)const 
   
   Library: Visual Studio 1998 Release */

CFile * __thiscall CFile::Duplicate(CFile *this)

{
  CFile *this_00;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  int extraout_ECX;
  int unaff_EBP;
  CFile *pCVar1;
  undefined4 *unaff_FS_OFFSET;
  HANDLE hSourceHandle;
  LPHANDLE lpTargetHandle;
  DWORD DVar2;
  BOOL BVar3;
  DWORD dwOptions;
  char *pcVar4;
  
  FUN_0040a0bc();
  this_00 = FUN_0041ba64(0x10);
  *(CFile **)(unaff_EBP + -0x10) = this_00;
  pCVar1 = (CFile *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this_00 != (CFile *)0x0) {
    pCVar1 = (CFile *)CFile(this_00,-1);
  }
  dwOptions = 2;
  lpTargetHandle = (LPHANDLE)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  BVar3 = 0;
  DVar2 = 0;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceHandle = *(HANDLE *)(extraout_ECX + 4);
  hSourceProcessHandle = GetCurrentProcess();
  BVar3 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                          DVar2,BVar3,dwOptions);
  if (BVar3 == 0) {
    if (pCVar1 != (CFile *)0x0) {
      (**(code **)(*(int *)pCVar1 + 4))(1);
    }
    pcVar4 = (char *)0x0;
    DVar2 = GetLastError();
    CFileException::ThrowOsError(DVar2,pcVar4);
  }
  *(int *)(pCVar1 + 4) = *(int *)(unaff_EBP + -0x14);
  *(int *)(pCVar1 + 8) = *(int *)(extraout_ECX + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


