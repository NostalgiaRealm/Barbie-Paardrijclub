
/* ==== FUN_200108e0 @ 200108e0 ==== 
 * signature: char * __stdcall FUN_200108e0(char * param_1, int param_2)
 * body: 200108e0-2001099f
 */

char * FUN_200108e0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  while( true ) {
    param_1 = param_1 + iVar3;
    iVar3 = FUN_2000b3f0(param_1,&DAT_20036b68,4);
    if ((iVar3 != 0) && (iVar3 = FUN_2000b3f0(param_1,&DAT_20036b70,4), iVar3 != 0)) break;
    iVar3 = FUN_200107f0(*(uint *)(param_1 + 4));
    iVar3 = iVar3 + 8;
    iVar1 = FUN_2000b3f0(param_1 + 8,&DAT_20036b78,4);
    if (iVar1 == 0) {
      iVar1 = FUN_2000b3f0(param_1,&DAT_20036b80,4);
      if (iVar1 == 0) {
        return (char *)(-(uint)(param_2 == 0) & (uint)param_1);
      }
      pcVar4 = param_1 + 0xc;
      while( true ) {
        if (param_1 + iVar3 <= pcVar4) {
          return (char *)0x0;
        }
        iVar2 = FUN_2000b3f0(pcVar4 + 8,&DAT_20036b88,4);
        iVar1 = param_2;
        if ((iVar2 == 0) && (iVar1 = param_2 + -1, param_2 == 0)) break;
        iVar2 = FUN_200107f0(*(uint *)(pcVar4 + 4));
        pcVar4 = pcVar4 + iVar2 + 8;
        param_2 = iVar1;
      }
      return pcVar4;
    }
  }
  return (char *)0x0;
}


