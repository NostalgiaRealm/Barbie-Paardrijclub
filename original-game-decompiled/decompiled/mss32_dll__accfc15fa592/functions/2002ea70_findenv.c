
/* ==== findenv @ 2002ea70 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 2002ea70-2002eacb
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 1998 Release */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_2003c808;
  piVar2 = DAT_2003c808;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_2003c808 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_2003c808 >> 2;
}


