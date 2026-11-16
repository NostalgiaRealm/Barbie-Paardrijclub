
/* ==== FUN_20001ef0 @ 20001ef0 ==== 
 * signature: undefined4 __fastcall FUN_20001ef0(int param_1, int * param_2)
 * body: 20001ef0-20002032
 */

undefined4 __fastcall FUN_20001ef0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  byte local_75;
  uint local_74;
  uint local_70;
  int local_6c [13];
  int local_38 [14];
  
  bVar4 = 0;
  local_75 = 0;
  cVar1 = *(&PTR_DAT_20034148)[param_1];
  pcVar3 = (&PTR_DAT_20034148)[param_1];
  do {
    if (cVar1 == '\0') {
      local_38[local_75] = 0;
      uVar5 = (*DAT_20034428)((bVar4 == 0) - 1 & (uint)local_6c,param_1,
                              (local_75 == 0) - 1 & (uint)local_38);
      return uVar5;
    }
    cVar1 = *pcVar3;
    if (cVar1 == 'd') {
LAB_20001f61:
      local_6c[bVar4] = *param_2;
LAB_20001f6e:
      param_2 = param_2 + 1;
      bVar4 = bVar4 + 1;
    }
    else {
      if (cVar1 == 'p') {
        local_74 = (uint)bVar4;
        local_70 = (uint)local_75;
        local_38[local_70] = (int)(local_6c + local_74);
        local_75 = local_75 + 1;
        goto LAB_20001f61;
      }
      if (cVar1 == 't') {
        iVar2 = *param_2;
        if ((iVar2 == 0) || (iVar2 == -1)) {
          local_6c[bVar4] = iVar2;
        }
        else if ((*(int *)(iVar2 + -4) == 0x5753534d) &&
                (*(int *)(iVar2 + -0xc) == *(int *)(iVar2 + -0x10))) {
          local_6c[bVar4] = *(int *)(iVar2 + -0x10);
        }
        else {
          if ((*(int *)(iVar2 + -8) != 0x5753534d) ||
             (*(int *)(iVar2 + -0x10) != *(int *)(iVar2 + -0x14))) {
            MessageBoxA((HWND)0x0,s_Bad_pointer_passed_to_Miles_Soun_20034938,
                        s_Error_from_MSS_20034928,0);
            return 0;
          }
          local_6c[bVar4] = *(int *)(iVar2 + -0x14) + 4;
        }
        goto LAB_20001f6e;
      }
    }
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  } while( true );
}


