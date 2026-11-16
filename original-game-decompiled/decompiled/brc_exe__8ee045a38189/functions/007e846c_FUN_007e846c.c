
/* ==== FUN_007e846c @ 007e846c ==== 
 * signature: int __cdecl FUN_007e846c(uchar * param_1)
 * body: 007e846c-007e84e8
 */

int __cdecl FUN_007e846c(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_00862bc4 != 0) &&
      ((DAT_008615a8 != (int *)0x0 ||
       (((DAT_008615b0 != 0 && (iVar1 = FUN_007e8df9(), iVar1 == 0)) && (DAT_008615a8 != (int *)0x0)
        ))))) && (piVar3 = DAT_008615a8, param_1 != (uchar *)0x0)) {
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


