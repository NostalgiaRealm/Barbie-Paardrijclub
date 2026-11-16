
/* ==== FUN_5002e2b0 @ 5002e2b0 ==== 
 * signature: undefined4 __cdecl FUN_5002e2b0(FILE * param_1, int param_2, char * param_3)
 * body: 5002e2b0-5002e325
 */

undefined4 __cdecl FUN_5002e2b0(FILE *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  
  if (param_1 == (FILE *)0x0) {
    uVar2 = (uint)*(byte *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  }
  else {
    uVar2 = _getc(param_1);
    if (uVar2 == 0xffffffff) {
      return 0x88760314;
    }
  }
  cVar1 = (char)uVar2;
  if (cVar1 == '#') {
    do {
      if (param_1 == (FILE *)0x0) {
        uVar2 = (uint)*(byte *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 8));
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      }
      else {
        uVar2 = _getc(param_1);
        if (uVar2 == 0xffffffff) {
          return 0x88760314;
        }
      }
      cVar1 = (char)uVar2;
    } while ((cVar1 != '\n') && (cVar1 != '\r'));
  }
  *param_3 = cVar1;
  return 0;
}


