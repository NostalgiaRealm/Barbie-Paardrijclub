
/* ==== FUN_00406b84 @ 00406b84 ==== 
 * signature: int __cdecl FUN_00406b84(uchar * param_1)
 * body: 00406b84-00406c00
 */

int __cdecl FUN_00406b84(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0040f744 != 0) &&
      ((DAT_0040f228 != (int *)0x0 ||
       (((DAT_0040f230 != 0 && (iVar1 = FUN_00407d0a(), iVar1 == 0)) && (DAT_0040f228 != (int *)0x0)
        ))))) && (piVar3 = DAT_0040f228, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}


