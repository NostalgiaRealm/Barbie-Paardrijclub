
/* ==== FUN_1008_1ff8 @ 1008:1ff8 ==== 
 * signature: undefined __cdecl16far FUN_1008_1ff8(void)
 * body: 1008:1ff8-1008:2026;1008:2028-1008:204a;1008:204c-1008:2166;1008:2168-1008:21a4
 */

undefined2 __cdecl16far
FUN_1008_1ff8(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char local_38 [18];
  undefined4 local_26;
  undefined4 local_22 [3];
  undefined1 local_16 [4];
  undefined4 local_12;
  long local_e;
  long local_a;
  long local_6;
  
  local_e = 0;
  *param_3 = '\0';
  iVar2 = Ordinal_319();
  if (iVar2 == 0) {
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      local_a = 0;
      do {
        lVar4 = Ordinal_216();
        if (lVar4 != 0) {
LAB_1008_218a:
          Ordinal_220();
          Ordinal_220();
          return (undefined2)local_e;
        }
        lVar4 = Ordinal_217(0x1030,local_22);
        if (lVar4 == 0) {
          local_6 = 0;
          while( true ) {
            lVar4 = Ordinal_216();
            if (lVar4 != 0) break;
            lVar4 = Ordinal_217(0x1030,&local_26);
            if (lVar4 == 0) {
              local_12 = 10;
              local_38[0] = '\0';
              uVar11 = 0x1018018e;
              uVar10 = 0;
              puVar9 = (undefined1 *)CONCAT22(unaff_SS,local_16);
              pcVar8 = (char *)CONCAT22(unaff_SS,local_38);
              puVar7 = (undefined4 *)CONCAT22(unaff_SS,&local_12);
              uVar12 = local_26;
              Ordinal_225();
              if (('/' < local_38[0]) && (local_38[0] < ':')) {
                LSTRCAT();
                LSTRCAT(0x1030,0x8a,0x1018,param_3);
                uVar6 = param_4;
                LSTRCAT();
                do {
                  pcVar3 = param_3 + 1;
                  pcVar1 = param_3;
                  param_3 = pcVar3;
                } while (*pcVar1 != '\0');
                uVar5 = param_4;
                LSTRCAT(0x1030,local_38,unaff_SS,pcVar3);
                do {
                  param_3 = pcVar3 + 1;
                  pcVar1 = pcVar3;
                  pcVar3 = param_3;
                } while (*pcVar1 != '\0');
                local_e = local_e + 1;
                if (local_e == 0x32) {
                  Ordinal_220();
                  Ordinal_220(0x1030,local_22[0],local_26,uVar5,uVar6);
                  goto LAB_1008_218a;
                }
              }
              Ordinal_220(0x1030,local_26,puVar7,pcVar8,puVar9,uVar10,uVar11,uVar12);
            }
            local_6 = local_6 + 1;
          }
          Ordinal_220();
        }
        local_a = local_a + 1;
      } while( true );
    }
    Ordinal_220();
  }
  return 0;
}


