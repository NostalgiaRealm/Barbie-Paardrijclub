
/* ==== FUN_00403830 @ 00403830 ==== 
 * signature: undefined __cdecl FUN_00403830(undefined1 * param_1, uint param_2)
 * body: 00403830-00403871
 */

void __cdecl FUN_00403830(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  if (0 < (int)param_2) {
    puVar2 = param_1;
    if (0 < (int)(param_2 & 0xfffffffe)) {
      do {
        iVar1 = iVar1 + 2;
        *param_1 = 0;
        puVar2 = param_1 + 2;
        param_1[1] = 0;
        param_1 = puVar2;
      } while (iVar1 < (int)(param_2 & 0xfffffffe));
    }
    for (; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


