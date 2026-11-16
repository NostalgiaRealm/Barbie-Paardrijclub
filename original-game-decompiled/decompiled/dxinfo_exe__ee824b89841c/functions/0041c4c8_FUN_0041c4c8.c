
/* ==== FUN_0041c4c8 @ 0041c4c8 ==== 
 * signature: DWORD __thiscall FUN_0041c4c8(void * this, LONG param_1, DWORD param_2)
 * body: 0041c4c8-0041c4f6
 */

DWORD __thiscall FUN_0041c4c8(void *this,LONG param_1,DWORD param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  char *pcVar3;
  
  DVar1 = SetFilePointer(*(HANDLE *)((int)this + 4),param_1,(PLONG)0x0,param_2);
  if (DVar1 == 0xffffffff) {
    pcVar3 = (char *)0x0;
    DVar2 = GetLastError();
    CFileException::ThrowOsError(DVar2,pcVar3);
  }
  return DVar1;
}


