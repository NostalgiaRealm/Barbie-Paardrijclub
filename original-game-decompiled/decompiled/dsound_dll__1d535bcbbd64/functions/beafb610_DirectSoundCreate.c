
/* ==== DirectSoundCreate @ beafb610 ==== 
 * signature: int __stdcall DirectSoundCreate(char * param_1, undefined4 * param_2, int param_3)
 * body: beafb610-beafb68c
 */

int DirectSoundCreate(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *unaff_ESI;
  char *pcVar4;
  char *pcVar5;
  int *local_4;
  
                    /* 0xb610  1  DirectSoundCreate */
  if (param_2 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  if (param_1 != (char *)0x0) {
    iVar3 = 0x10;
    pcVar4 = param_1;
    pcVar5 = "";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar2 = *pcVar5;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 == cVar2);
  }
  iVar3 = FUN_beafc290(&local_4,param_3);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_4 + 0x28))(local_4,param_1);
    if (iVar3 == 0) {
      *param_2 = unaff_ESI;
    }
    else {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
  }
  return iVar3;
}


