
/* ==== FUN_0040c2f3 @ 0040c2f3 ==== 
 * signature: int __cdecl FUN_0040c2f3(uchar * param_1, size_t param_2)
 * body: 0040c2f3-0040c34a
 */

int __cdecl FUN_0040c2f3(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0040fcec;
  piVar2 = DAT_0040fcec;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0040fcec >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0040fcec >> 2;
}


