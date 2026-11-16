
/* ==== FUN_003030c7 @ 003030c7 ==== 
 * signature: undefined FUN_003030c7(void)
 * body: 003030c7-003030ef
 */

void FUN_003030c7(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    pcVar2 = (char *)(param_1 + 1);
    do {
      cVar1 = *pcVar2;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar2 = cVar1 + -0x20;
      }
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  return;
}


