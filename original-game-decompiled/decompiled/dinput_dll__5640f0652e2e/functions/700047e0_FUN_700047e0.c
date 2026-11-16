
/* ==== FUN_700047e0 @ 700047e0 ==== 
 * signature: uint __stdcall FUN_700047e0(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 700047e0-70004914
 */

uint FUN_700047e0(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_230;
  uint local_22c;
  undefined4 auStack_228 [138];
  
  uVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008470(param_2);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_4,0xff);
      if (-1 < (int)uVar1) {
        piVar4 = param_1 + -1;
        FUN_70002050((int)piVar4);
        local_22c = param_1[0x20];
        uVar1 = FUN_70007aa0(local_22c * 0x22c,&local_230);
        if ((-1 < (int)uVar1) && (param_1[0x20] != 0)) {
          RtlMoveMemory(local_230,param_1[0x1f],param_1[0x20] * 0x22c);
        }
        uVar5 = 0;
        FUN_70002070((int)piVar4);
        if (-1 < (int)uVar1) {
          if (local_22c != 0) {
            iVar3 = 0;
            do {
              if ((param_4 == 0) || (*(byte *)(local_230 + iVar3 + 4) == param_4)) {
                auStack_228[0] = 0x228;
                FUN_70004780(piVar4,(int)auStack_228,local_230 + iVar3);
                iVar2 = (*param_2)(auStack_228,param_3);
                if (iVar2 == 0) break;
              }
              iVar3 = iVar3 + 0x22c;
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_22c);
          }
          uVar1 = 0;
          FUN_70007a40(0,&local_230);
        }
      }
    }
  }
  return uVar1;
}


