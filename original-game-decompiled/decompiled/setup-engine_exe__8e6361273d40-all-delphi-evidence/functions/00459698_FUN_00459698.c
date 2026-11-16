
/* ==== FUN_00459698 @ 00459698 ==== 
 * signature: undefined __register FUN_00459698(undefined4 * param_1, int * param_2)
 * body: 00459698-004596da
 */

void FUN_00459698(undefined4 *param_1,int *param_2)

{
  LPCSTR pCVar1;
  char *pcVar2;
  
  FUN_00403484(param_2);
  if (param_1 != (undefined4 *)0x0) {
    FUN_00403644(param_2,param_1,(undefined4 *)(DelphiKnownData_004596dc + 8));
    pCVar1 = FUN_004037bc((undefined *)*param_2);
    for (pcVar2 = FUN_0042539c(pCVar1,'|'); pcVar2 != (char *)0x0;
        pcVar2 = FUN_0042539c(pcVar2 + 1,'|')) {
      *pcVar2 = '\0';
    }
  }
  return;
}


