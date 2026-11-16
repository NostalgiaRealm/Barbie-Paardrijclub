
/* ==== FUN_00459696 @ 00459696 ==== 
 * signature: undefined __register FUN_00459696(undefined4 * param_1, int * param_2)
 * body: 00459696-00459697
 */

void FUN_00459696(undefined4 *param_1,int *param_2)

{
  LPCSTR pCVar1;
  char *pcVar2;
  
  FUN_00403484(param_2);
  if (param_1 != (undefined4 *)0x0) {
    FUN_00403644(param_2,param_1,(undefined4 *)&DAT_004596e4);
    pCVar1 = FUN_004037bc((undefined *)*param_2);
    for (pcVar2 = FUN_0042539c(pCVar1,'|'); pcVar2 != (char *)0x0;
        pcVar2 = FUN_0042539c(pcVar2 + 1,'|')) {
      *pcVar2 = '\0';
    }
  }
  return;
}


