
/* ==== FUN_00403040 @ 00403040 ==== 
 * signature: uint __cdecl FUN_00403040(undefined4 * param_1, char * param_2, undefined4 * param_3)
 * body: 00403040-00403145
 */

uint __cdecl FUN_00403040(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_10c;
  uint local_108;
  uint local_104;
  CHAR local_100 [256];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar2 = FUN_00402f80(param_1,&local_10c);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar5 = s_<not_found>_0040738c;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = 0xffffffff;
  }
  else {
    local_100[0] = '\0';
    if ((local_104 & 1) != 0) {
      LoadStringA(DAT_00407370,3,local_100,0xff);
    }
    uVar4 = local_108 & 0xffff;
    wsprintfA(param_2,s__d__02d__02d__04d_s_00407398,local_108 >> 0x10,uVar4,local_10c >> 0x10,
              local_10c & 0xffff,local_100);
    uVar3 = uVar4 - 1;
    if (3 < (int)(uVar4 - 1)) {
      uVar3 = uVar4;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
      return uVar3;
    }
  }
  return uVar3;
}


