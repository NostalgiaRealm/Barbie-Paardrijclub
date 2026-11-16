
/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined4 __cdecl FUN_10001a10(char * param_1, char * param_2, LPSTR param_3, undefined4 param_4, LPCSTR param_5, uint param_6)
 * body: 10001a10-10001e33
 */

undefined4 __cdecl
FUN_10001a10(char *param_1,char *param_2,LPSTR param_3,undefined4 param_4,LPCSTR param_5,
            uint param_6)

{
  char cVar1;
  CHAR CVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  LPCSTR pCVar9;
  char *pcVar10;
  char *pcVar11;
  
  cVar3 = *param_1;
  while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
    pcVar8 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar3 = *pcVar8;
  }
  cVar3 = *param_1;
  if (cVar3 == '\n') {
    return 0xffffffff;
  }
  if (cVar3 == '[') {
    return 0xffffffff;
  }
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar8 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar3 = *pcVar8;
  }
  if (*param_1 != '\0') {
    if (*param_1 == ',') {
      param_1 = param_1 + 1;
    }
    cVar3 = *param_1;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar8 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar3 = *pcVar8;
    }
  }
  cVar3 = *param_1;
  pcVar8 = param_1;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar7;
  }
  cVar3 = pcVar8[-1];
  pcVar7 = pcVar8;
  while (cVar3 == ' ') {
    pcVar10 = pcVar7 + -2;
    pcVar7 = pcVar7 + -1;
    cVar3 = *pcVar10;
  }
  cVar3 = *pcVar7;
  uVar5 = 0xffffffff;
  *pcVar7 = '\0';
  do {
    pcVar10 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar10 = pcVar10 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    param_2 = param_2 + 1;
  }
  *pcVar7 = cVar3;
  if (*pcVar8 == '\0') {
LAB_10001b04:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b10;
    }
LAB_10001b23:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b2f;
    }
LAB_10001b42:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b4e;
    }
  }
  else {
    if (*pcVar8 == ',') {
      pcVar8 = pcVar8 + 1;
    }
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b04;
    }
LAB_10001b10:
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b23;
    }
LAB_10001b2f:
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b42;
    }
LAB_10001b4e:
    cVar3 = *pcVar8;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar7 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar7;
    }
  }
  cVar3 = *pcVar8;
  pcVar7 = pcVar8;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar7[-1];
  pcVar10 = pcVar7;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  *pcVar10 = '\0';
  lstrcpyA(param_3,pcVar8);
  *pcVar10 = cVar3;
  if (*pcVar7 == '\0') {
LAB_10001bc8:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001bd4;
    }
LAB_10001be7:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001bf3;
    }
LAB_10001c06:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c12;
    }
LAB_10001c25:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c31;
    }
LAB_10001c44:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c50;
    }
LAB_10001c63:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c6f;
    }
LAB_10001c82:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c8e;
    }
LAB_10001ca1:
    if (*pcVar7 == '\0') goto LAB_10001cc8;
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
  }
  else {
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001bc8;
    }
LAB_10001bd4:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001be7;
    }
LAB_10001bf3:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c06;
    }
LAB_10001c12:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c25;
    }
LAB_10001c31:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c44;
    }
LAB_10001c50:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c63;
    }
LAB_10001c6f:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c82;
    }
LAB_10001c8e:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001ca1;
    }
  }
  cVar3 = *pcVar7;
  while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
    pcVar8 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar8;
  }
LAB_10001cc8:
  cVar3 = *pcVar7;
  pcVar8 = pcVar7;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar8[-1];
  pcVar10 = pcVar8;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  *pcVar10 = '\0';
  iVar4 = lstrcmpiA(s_SHARED_10008264,pcVar7);
  *pcVar10 = cVar3;
  if (iVar4 != 0) {
    return 0;
  }
  if (*pcVar8 != '\0') {
    if (*pcVar8 == ',') {
      pcVar8 = pcVar8 + 1;
    }
    cVar3 = *pcVar8;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar7 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar7;
    }
  }
  cVar3 = *pcVar8;
  pcVar7 = pcVar8;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar7[-1];
  pcVar10 = pcVar7;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  uVar5 = 0xffffffff;
  *pcVar10 = '\0';
  do {
    pcVar11 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar11 + -uVar5;
  pcVar11 = param_5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = lstrlenA(param_5);
  *pcVar10 = cVar3;
  if (param_6 < uVar5) {
    return 0;
  }
  if (*pcVar7 != '\0') {
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
    cVar3 = *pcVar7;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar8 = pcVar7 + 1;
      pcVar7 = pcVar7 + 1;
      cVar3 = *pcVar8;
    }
  }
  cVar3 = *pcVar7;
  pCVar9 = pcVar7;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar8 = pCVar9 + 1;
    pCVar9 = pCVar9 + 1;
    cVar3 = *pcVar8;
  }
  cVar3 = pCVar9[-1];
  while (cVar3 == ' ') {
    pcVar8 = pCVar9 + -2;
    pCVar9 = pCVar9 + -1;
    cVar3 = *pcVar8;
  }
  CVar2 = *pCVar9;
  *pCVar9 = '\0';
  iVar4 = lstrcmpiA(s_SYSTEM_1000825c,pcVar7);
  *pCVar9 = CVar2;
  if (iVar4 == 0) {
    return 1;
  }
  return 0;
}


