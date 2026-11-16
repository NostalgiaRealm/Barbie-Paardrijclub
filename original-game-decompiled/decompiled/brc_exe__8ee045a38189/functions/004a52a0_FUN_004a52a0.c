
/* ==== FUN_004a52a0 @ 004a52a0 ==== 
 * signature: undefined __cdecl FUN_004a52a0(int * param_1)
 * body: 004a52a0-004a52c6
 */

void __cdecl FUN_004a52a0(int *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *(char *)*param_1;
  pcVar2 = (char *)*param_1 + 1;
  *param_1 = (int)pcVar2;
  while (cVar1 != '\r') {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *param_1 = (int)pcVar2;
  }
  if (*pcVar2 == '\n') {
    *param_1 = (int)(pcVar2 + 1);
  }
  return;
}


