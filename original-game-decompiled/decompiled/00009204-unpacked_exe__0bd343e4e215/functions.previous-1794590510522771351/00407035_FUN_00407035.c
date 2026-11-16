
/* ==== FUN_00407035 @ 00407035 ==== 
 * signature: LPCSTR __register FUN_00407035(char * param_1, LPCSTR param_2)
 * body: 00407035-00407037
 */

LPCSTR FUN_00407035(char *param_1,LPCSTR param_2)

{
  int iVar1;
  char *pcVar2;
  LPCSTR lpsz;
  LPCSTR pCStack_14;
  
  pCStack_14 = (LPCSTR)0x0;
  if ((param_2 != (LPCSTR)0x0) && (param_1 != (char *)0x0)) {
    iVar1 = FUN_004032ec((int)param_2);
    lpsz = param_2;
    while (lpsz < param_2 + iVar1) {
      if (*lpsz == '\0') {
        lpsz = lpsz + 1;
      }
      else {
        pcVar2 = FUN_004056ac(param_1,*lpsz);
        if (pcVar2 != (char *)0x0) {
          pCStack_14 = lpsz + (1 - (int)param_2);
        }
        lpsz = CharNextA(lpsz);
      }
    }
  }
  return pCStack_14;
}


