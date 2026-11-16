
/* ==== FUN_beb06030 @ beb06030 ==== 
 * signature: uint __cdecl FUN_beb06030(char * param_1)
 * body: beb06030-beb060b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_beb06030(char *param_1)

{
  char cVar1;
  HANDLE pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  _DAT_beb0eab8 = DAT_beb0d5e8;
  DAT_beb0eabc = DAT_beb0d5ec;
  uVar3 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar8 = &DAT_beb0eab8;
  do {
    pcVar7 = pcVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  pvVar2 = CreateFileA(&DAT_beb0eab8,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x800080,(HANDLE)0x0)
  ;
  return (pvVar2 == (HANDLE)0xffffffff) - 1 & (uint)pvVar2;
}


