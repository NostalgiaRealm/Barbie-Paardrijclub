
/* ==== FUN_1000_1120 @ 1000:1120 ==== 
 * signature: undefined FUN_1000_1120(void)
 * body: 1000:1120-1000:11cd
 */

/* WARNING: Removing unreachable block (ram,0x10001154) */

void FUN_1000_1120(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  bool bVar8;
  char acStack_94 [128];
  char acStack_14 [2];
  
  if (DAT_1020_00c8 <= param_2) {
LAB_1000_113a:
    FUN_1000_09f9();
    return;
  }
  if ((*(byte *)(param_2 + 0xca) & 0x20) != 0) {
    bVar8 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar8) goto LAB_1000_113a;
  }
  if ((*(byte *)(param_2 + 0xca) & 0x80) != 0) {
    pcVar5 = (char *)param_3;
    bVar8 = true;
    iVar4 = param_4;
    pcVar7 = pcVar5;
    if (param_4 != 0) {
      do {
        if (iVar4 == 0) break;
        bVar8 = *pcVar7 == '\n';
        iVar4 = iVar4 + -1;
        pcVar7 = pcVar7 + 1;
      } while (!bVar8);
      if (!bVar8) goto LAB_1000_11cc;
      pcVar6 = acStack_14;
      pcVar7 = acStack_94;
      do {
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
        cVar3 = *pcVar1;
        if (cVar3 == '\n') {
          cVar3 = '\r';
          if (pcVar7 == pcVar6) {
            cVar3 = FUN_1000_11d5();
          }
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar1 = cVar3;
          cVar3 = '\n';
        }
        if (pcVar7 == pcVar6) {
          cVar3 = FUN_1000_11d5();
        }
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar1 = cVar3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      FUN_1000_11d5();
    }
    FUN_1000_123a();
    return;
  }
LAB_1000_11cc:
  FUN_1000_124b();
  return;
}


