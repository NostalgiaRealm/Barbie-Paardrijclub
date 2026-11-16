
/* ==== FUN_004023a0 @ 004023a0 ==== 
 * signature: undefined4 __stdcall FUN_004023a0(undefined4 * param_1, char * param_2, char * param_3)
 * body: 004023a0-004024ba
 */

undefined4 FUN_004023a0(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  HGLOBAL hMem;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  
  uVar8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar8 = 1;
  }
  else {
    hMem = GlobalAlloc(0x40,0x167);
    puVar5 = GlobalLock(hMem);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = *param_1;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      *puVar5 = 0;
      puVar5[1] = 1;
      puVar5[2] = uVar8;
      uVar8 = param_1[3];
      puVar5[3] = uVar2;
      puVar5[4] = uVar3;
      puVar5[5] = uVar8;
      *(undefined1 *)(puVar5 + 6) = 0;
      *(char *)((int)puVar5 + 0x117) = '\0';
      if (param_2 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_2;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0xff;
        if (~uVar6 - 1 < 0x100) {
          uVar6 = 0xffffffff;
          pcVar9 = param_2;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)(puVar5 + 6),param_2,iVar7);
      }
      if (param_3 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0x40;
        if (~uVar6 - 1 < 0x41) {
          uVar6 = 0xffffffff;
          pcVar9 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)((int)puVar5 + 0x117),param_3,iVar7);
      }
      if (DAT_004072b0 != (int *)0x0) {
        iVar7 = *DAT_004072b0;
        piVar4 = DAT_004072b0;
        while (iVar7 != 0) {
          piVar4 = (int *)*piVar4;
          iVar7 = *piVar4;
        }
        *piVar4 = (int)puVar5;
        return 1;
      }
      DAT_004072b0 = puVar5;
      return 1;
    }
  }
  return uVar8;
}


