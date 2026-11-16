
/* ==== FUN_50015290 @ 50015290 ==== 
 * signature: undefined1 __cdecl FUN_50015290(int param_1, undefined4 * param_2)
 * body: 50015290-500152df
 */

undefined1 __cdecl FUN_50015290(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  cVar1 = *(char *)(param_1 + 0xab);
  while( true ) {
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)(param_1 + 0x178);
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = *puVar4;
        puVar4 = puVar4 + 1;
        param_2 = param_2 + 1;
      }
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x94);
    if (param_1 == DAT_5004e660) break;
    cVar1 = *(char *)(param_1 + 0xab);
  }
  uVar2 = FUN_50011150(param_2);
  return uVar2;
}


