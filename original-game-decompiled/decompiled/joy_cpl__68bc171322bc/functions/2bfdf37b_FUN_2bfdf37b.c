
/* ==== FUN_2bfdf37b @ 2bfdf37b ==== 
 * signature: bool __thiscall FUN_2bfdf37b(void * this, uint param_1)
 * body: 2bfdf37b-2bfdf3c3
 */

bool __thiscall FUN_2bfdf37b(void *this,uint param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = -1;
  do {
    uVar4 = iVar3 + 0x101;
    iVar3 = iVar3 + 0x100;
    pcVar1 = (char *)FUN_2bfded4c(this,iVar3);
    iVar2 = AfxLoadString(param_1,pcVar1,uVar4);
  } while (iVar2 == iVar3);
  CString::ReleaseBuffer(this,-1);
  return 0 < iVar2;
}


