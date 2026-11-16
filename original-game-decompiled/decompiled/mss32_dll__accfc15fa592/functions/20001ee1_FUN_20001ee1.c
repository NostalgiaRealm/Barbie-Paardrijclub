
/* ==== FUN_20001ee1 @ 20001ee1 ==== 
 * signature: undefined4 __fastcall FUN_20001ee1(int param_1, int * param_2)
 * body: 20001ee1-20001eef
 */

undefined4 __fastcall FUN_20001ee1(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  byte bStack_75;
  uint uStack_74;
  uint uStack_70;
  int aiStack_6c [13];
  int aiStack_38 [14];
  
  bVar4 = 0;
  bStack_75 = 0;
  cVar1 = *(&PTR_DAT_20034148)[param_1];
  pcVar3 = (&PTR_DAT_20034148)[param_1];
  do {
    if (cVar1 == '\0') {
      aiStack_38[bStack_75] = 0;
      uVar5 = (*DAT_20034428)((bVar4 == 0) - 1 & (uint)aiStack_6c,param_1,
                              (bStack_75 == 0) - 1 & (uint)aiStack_38);
      return uVar5;
    }
    cVar1 = *pcVar3;
    if (cVar1 == 'd') {
LAB_20001f61:
      aiStack_6c[bVar4] = *param_2;
LAB_20001f6e:
      param_2 = param_2 + 1;
      bVar4 = bVar4 + 1;
    }
    else {
      if (cVar1 == 'p') {
        uStack_74 = (uint)bVar4;
        uStack_70 = (uint)bStack_75;
        aiStack_38[uStack_70] = (int)(aiStack_6c + uStack_74);
        bStack_75 = bStack_75 + 1;
        goto LAB_20001f61;
      }
      if (cVar1 == 't') {
        iVar2 = *param_2;
        if ((iVar2 == 0) || (iVar2 == -1)) {
          aiStack_6c[bVar4] = iVar2;
        }
        else if ((*(int *)(iVar2 + -4) == 0x5753534d) &&
                (*(int *)(iVar2 + -0xc) == *(int *)(iVar2 + -0x10))) {
          aiStack_6c[bVar4] = *(int *)(iVar2 + -0x10);
        }
        else {
          if ((*(int *)(iVar2 + -8) != 0x5753534d) ||
             (*(int *)(iVar2 + -0x10) != *(int *)(iVar2 + -0x14))) {
            MessageBoxA((HWND)0x0,s_Bad_pointer_passed_to_Miles_Soun_20034938,
                        s_Error_from_MSS_20034928,0);
            return 0;
          }
          aiStack_6c[bVar4] = *(int *)(iVar2 + -0x14) + 4;
        }
        goto LAB_20001f6e;
      }
    }
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  } while( true );
}


