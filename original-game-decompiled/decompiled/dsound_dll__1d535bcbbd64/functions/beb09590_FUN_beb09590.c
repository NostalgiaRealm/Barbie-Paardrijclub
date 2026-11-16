
/* ==== FUN_beb09590 @ beb09590 ==== 
 * signature: int __thiscall FUN_beb09590(void * this, char * param_1)
 * body: beb09590-beb096c5
 */

int __thiscall FUN_beb09590(void *this,char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  uint local_8;
  uint local_4;
  
  if (*(int *)((int)this + 8) != 0) {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    iVar5 = 0x10;
    bVar9 = false;
    pcVar2 = param_1;
    pcVar7 = "";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar5 = 0;
      pcVar2 = (char *)(DAT_beb0d000 + 0x44);
      bVar9 = false;
      do {
        iVar6 = 0x10;
        pcVar7 = pcVar2;
        pcVar8 = param_1;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          *(int *)((int)this + 4) = iVar5;
          break;
        }
        pcVar2 = pcVar2 + 0x10;
        iVar5 = iVar5 + 1;
        bVar9 = iVar5 == 0x20;
      } while (iVar5 < 0x20);
      if (iVar5 == 0x20) {
        return -0x7ff8ffa9;
      }
      goto LAB_beb0963a;
    }
  }
  uVar3 = waveInGetNumDevs();
  if (0x1e < uVar3) {
    uVar3 = 0x1f;
  }
  iVar5 = FUN_beb090b0(&local_8,&local_4);
  if (iVar5 == 0) {
    return -0x7787ff88;
  }
  if (local_8 < uVar3) {
    *(uint *)((int)this + 4) = local_8;
  }
  else if (local_4 == 0) {
    do {
      if (uVar3 == 0) {
        return -0x7787ff88;
      }
      bVar9 = FUN_beb09090((HWAVEIN)0x0);
    } while (CONCAT31(extraout_var,bVar9) == 0);
    *(undefined4 *)((int)this + 4) = 0;
    if (uVar3 == 0) {
      return -0x7787ff88;
    }
  }
LAB_beb0963a:
  puVar1 = (undefined4 *)((int)this + 0xc);
  puVar4 = (undefined4 *)FUN_beaf1000(0x24);
  if (puVar4 == (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  else {
    puVar4 = FUN_beb091d0(puVar4);
    *puVar1 = puVar4;
  }
  if ((void *)*puVar1 != (void *)0x0) {
    iVar5 = FUN_beb09370((void *)*puVar1,(DWORD_PTR)this,*(undefined4 *)((int)this + 4));
    if (-1 < iVar5) {
      *(undefined4 *)((int)this + 8) = 1;
      return 0;
    }
    return iVar5;
  }
  return -0x7ff8fff2;
}


