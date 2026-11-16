
/* ==== FUN_004a52f0 @ 004a52f0 ==== 
 * signature: undefined __cdecl FUN_004a52f0(int * param_1, char * param_2)
 * body: 004a52f0-004a5343
 */

void __cdecl FUN_004a52f0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_004a52d0(param_1);
  cVar1 = *(char *)*param_1;
  while ((cVar1 != ' ' && (*(char *)*param_1 != '\r'))) {
    *param_2 = *(char *)*param_1;
    iVar2 = *param_1;
    param_2 = param_2 + 1;
    *param_1 = iVar2 + 1;
    cVar1 = *(char *)(iVar2 + 1);
  }
  *param_2 = '\0';
  if (*(char *)*param_1 == '\r') {
    *param_1 = (int)((char *)*param_1 + 1);
  }
  else {
    FUN_004a52a0(param_1);
  }
  if (*(char *)*param_1 == '\n') {
    *param_1 = (int)((char *)*param_1 + 1);
  }
  return;
}


