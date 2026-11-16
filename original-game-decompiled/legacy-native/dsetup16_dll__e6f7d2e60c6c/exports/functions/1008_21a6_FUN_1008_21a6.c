
/* ==== FUN_1008_21a6 @ 1008:21a6 ==== 
 * signature: undefined __cdecl16far FUN_1008_21a6(void)
 * body: 1008:21a6-1008:2269
 */

void __cdecl16far
FUN_1008_21a6(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,ulong param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  ulong local_6;
  
  iVar2 = Ordinal_319();
  if (iVar2 == 0) {
    puVar14 = &local_12;
    lVar5 = Ordinal_217();
    if (lVar5 == 0) {
      local_6 = 0;
      if ((param_5._2_2_ != 0) || ((int)param_5 != 0)) {
        do {
          lVar5 = Ordinal_217();
          if (lVar5 != 0) break;
          do {
            pcVar4 = param_3 + 1;
            pcVar1 = param_3;
            param_3 = pcVar4;
          } while (*pcVar1 != '\0');
          uVar12 = 0x1018;
          uVar11 = 0x18e;
          uVar10 = 0;
          uVar9 = 1;
          uVar6 = param_4;
          pcVar7 = pcVar4;
          uVar8 = param_4;
          uVar13 = local_e;
          iVar2 = LSTRLEN(0x1030,pcVar4);
          iVar3 = iVar2 >> 0xf;
          Ordinal_226();
          do {
            param_3 = pcVar4 + 1;
            pcVar1 = pcVar4;
            pcVar4 = param_3;
          } while (*pcVar1 != '\0');
          Ordinal_220(0x1030,local_e,iVar2,iVar3,uVar6,pcVar7,uVar8,uVar9,uVar10,uVar11,uVar12,
                      uVar13);
          local_6 = local_6 + 1;
        } while (local_6 < param_5);
      }
      Ordinal_220(0x1030,local_12,puVar14);
    }
    Ordinal_220(0x1030,local_a,puVar14);
  }
  return;
}


