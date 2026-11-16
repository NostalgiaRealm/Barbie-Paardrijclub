
/* ==== FUN_0041c5ab @ 0041c5ab ==== 
 * signature: undefined __thiscall FUN_0041c5ab(void * this, DWORD param_1, DWORD param_2)
 * body: 0041c5ab-0041c5d4
 */

void __thiscall FUN_0041c5ab(void *this,DWORD param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  char *pcVar3;
  
  BVar1 = LockFile(*(HANDLE *)((int)this + 4),param_1,0,param_2,0);
  if (BVar1 == 0) {
    pcVar3 = (char *)0x0;
    DVar2 = GetLastError();
    CFileException::ThrowOsError(DVar2,pcVar3);
  }
  return;
}


