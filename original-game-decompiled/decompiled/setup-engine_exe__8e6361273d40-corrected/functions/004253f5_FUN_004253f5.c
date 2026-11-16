
/* ==== FUN_004253f5 @ 004253f5 ==== 
 * signature: LPCSTR __register FUN_004253f5(char * param_1, LPCSTR param_2)
 * body: 004253f5-004253f7
 */

LPCSTR FUN_004253f5(char *param_1,LPCSTR param_2)

{
  int iVar1;
  char *pcVar2;
  LPCSTR lpsz;
  LPCSTR pCStack_14;
  
  pCStack_14 = (LPCSTR)0x0;
  if ((param_2 != (LPCSTR)0x0) && (param_1 != (char *)0x0)) {
    iVar1 = FUN_004035f8((int)param_2);
    lpsz = param_2;
    while (lpsz < param_2 + iVar1) {
      if (*lpsz == '\0') {
        lpsz = lpsz + 1;
      }
      else {
        pcVar2 = FUN_00407b4c(param_1,*lpsz);
        if (pcVar2 != (char *)0x0) {
          pCStack_14 = lpsz + (1 - (int)param_2);
        }
        lpsz = CharNextA(lpsz);
      }
    }
  }
  return pCStack_14;
}


