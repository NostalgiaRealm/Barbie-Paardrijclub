
/* ==== FUN_700037f0 @ 700037f0 ==== 
 * signature: undefined * * __stdcall FUN_700037f0(int * param_1, HMODULE param_2, uint param_3, char * param_4)
 * body: 700037f0-70003911
 */

undefined ** FUN_700037f0(int *param_1,HMODULE param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined **ppuVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  code *local_8;
  undefined1 local_4 [4];
  
  ppuVar5 = (undefined **)FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)ppuVar5) {
    ppuVar5 = (undefined **)FUN_70008390(param_4,0x10);
    if (-1 < (int)ppuVar5) {
      uVar7 = (int)param_1 - *(int *)(*param_1 + -4);
      ppuVar5 = (undefined **)FUN_700080d0(param_2,param_3);
      if (-1 < (int)ppuVar5) {
        ppuVar5 = FUN_70001ce0(param_4,&local_8);
        if (-1 < (int)ppuVar5) {
          ppuVar5 = (undefined **)FUN_70002130(uVar7);
          if (-1 < (int)ppuVar5) {
            ppuVar5 = (undefined **)(*local_8)(0,param_4,&DAT_7000f2e0,local_4);
            if (-1 < (int)ppuVar5) {
              *(undefined4 *)(uVar7 + 0x10) = unaff_EDI;
              ppuVar5 = (undefined **)FUN_70002410(uVar7);
              if (-1 < (int)ppuVar5) {
                ppuVar5 = (undefined **)FUN_700024c0(uVar7);
                if (-1 < (int)ppuVar5) {
                  ppuVar5 = (undefined **)
                            (**(code **)(**(int **)(uVar7 + 0x10) + 0xc))
                                      (*(int **)(uVar7 + 0x10),(int *)(uVar7 + 100));
                  if (-1 < (int)ppuVar5) {
                    *(uint *)(uVar7 + 0xa8) = param_3;
                    if (0x4ff < param_3) {
                      *(undefined4 *)(uVar7 + 0xc0) = 0xffff00;
                    }
                    uVar1 = *(undefined4 *)(param_4 + 4);
                    uVar2 = *(undefined4 *)(param_4 + 8);
                    *(undefined4 *)(uVar7 + 0xdc) = *(undefined4 *)param_4;
                    uVar3 = *(undefined4 *)(param_4 + 0xc);
                    *(undefined4 *)(uVar7 + 0xe0) = uVar1;
                    *(undefined4 *)(uVar7 + 0xe4) = uVar2;
                    *(undefined4 *)(uVar7 + 0xe8) = uVar3;
                    puVar4 = *(uint **)(uVar7 + 100);
                    if ((puVar4 != (uint *)0x0) && ((*puVar4 & 8) != 0)) {
                      puVar4[7] = uVar7;
                    }
                    iVar6 = (**(code **)(**(int **)(uVar7 + 0x10) + 0x44))
                                      (*(int **)(uVar7 + 0x10),0,0);
                    if (-1 < iVar6) {
                      *(uint *)(uVar7 + 0x14) = *(uint *)(uVar7 + 0x14) | 8;
                    }
                    FUN_70004ec0(uVar7);
                    ppuVar5 = (undefined **)0x0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ppuVar5;
}


