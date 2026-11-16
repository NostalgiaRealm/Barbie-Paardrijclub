
/* ==== FUN_7000d3c0 @ 7000d3c0 ==== 
 * signature: undefined4 __stdcall FUN_7000d3c0(undefined4 param_1, char * param_2)
 * body: 7000d3c0-7000d46c
 */

undefined4 FUN_7000d3c0(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 local_4;
  
  iVar1 = FUN_7000d650();
  if (iVar1 != 0) {
    uVar2 = FUN_7000d6d0(&local_4,0x7000d390,1,DirectInputData_7000d470);
    bVar6 = uVar2 == 0;
    if (!bVar6) {
      pbVar3 = DirectInputData_7000d398;
      do {
        iVar1 = 0x10;
        pcVar4 = param_2;
        pcVar5 = *(char **)pbVar3;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          FUN_7000d520(local_4,(char *)DirectInputData_7000d480);
          (*DAT_700103b4)(uVar2);
          return 1;
        }
        pbVar3 = pbVar3 + 8;
        bVar6 = pbVar3 == DirectInputData_7000d3b8;
        if (DirectInputData_7000d398 + 0x1f < pbVar3) {
          return 0x80040400;
        }
      } while( true );
    }
  }
  return 0x80004005;
}


