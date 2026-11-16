
/* ==== FUN_2000b3f0 @ 2000b3f0 ==== 
 * signature: undefined4 __fastcall FUN_2000b3f0(char * param_1, char * param_2, int param_3)
 * body: 2000b3f0-2000b449
 */

undefined4 __fastcall FUN_2000b3f0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    iVar2 = FID_conflict___toupper_lk((int)*param_1);
    cVar1 = (char)iVar2;
    iVar2 = FID_conflict___toupper_lk((int)*param_2);
    if (cVar1 < (char)iVar2) {
      return 0xffffffff;
    }
    if ((char)iVar2 < cVar1) {
      return 1;
    }
    if (cVar1 == '\0') break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  return 0;
}


