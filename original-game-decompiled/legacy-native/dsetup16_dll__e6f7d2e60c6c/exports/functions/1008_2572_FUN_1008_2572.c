
/* ==== FUN_1008_2572 @ 1008:2572 ==== 
 * signature: undefined __cdecl16far FUN_1008_2572(void)
 * body: 1008:2572-1008:26a2
 */

undefined2 __cdecl16far FUN_1008_2572(undefined4 param_1,int param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  char local_110 [260];
  long local_c;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_1008_0c22(param_1,&local_c);
  if (iVar2 != 0) {
    pcVar3 = (char *)(param_2 + 0x208);
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    local_6 = ~uVar5 - 1;
    local_4 = 0;
    lVar7 = Ordinal_226();
    if (lVar7 == 0) {
      uVar5 = 0xffff;
      pcVar3 = (char *)(param_2 + 0x104);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
      local_6 = ~uVar5 - 1;
      local_4 = 0;
      lVar7 = Ordinal_226(0x1030,local_6,0,(char *)(param_2 + 0x104),param_3,1,0,0,0,0x1c4,0x1018,
                          local_c);
      if (lVar7 == 0) {
        iVar2 = FUN_1008_18de((int)param_1 + 0x20e,local_110);
        if (iVar2 != 0) {
          LSTRCAT(0x1030,0x8a,0x1018,local_110);
          pcVar3 = local_110;
          uVar6 = extraout_DX;
          uVar4 = FUN_1008_00ca(param_2,param_3,pcVar3);
          LSTRCAT(0x1030,uVar4,uVar6,pcVar3);
          pcVar3 = local_110;
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          lVar7 = Ordinal_226(0x1030,~uVar5 - 1,0,local_110);
          if (lVar7 == 0) {
            local_8 = 1;
          }
        }
      }
    }
  }
  if (local_c != 0) {
    Ordinal_220();
  }
  return local_8;
}


