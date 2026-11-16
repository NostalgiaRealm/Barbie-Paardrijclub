
/* ==== sub_001004f0 @ 001004f0 ==== 
 * signature: undefined sub_001004f0(void)
 * body: 001004f0-00100526;00100568-0010058c;00100590-00100598;0010059c-001005bf;00100608-00100632;00100634-0010063d
 */

undefined4 * __regparm2
sub_001004f0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_4 < param_3) && (param_3 < (undefined4 *)((int)param_4 + param_5))) {
    param_4 = (undefined4 *)((int)param_4 + param_5);
    puVar3 = (undefined4 *)((int)param_3 + param_5);
    if (((uint)puVar3 & 3) == 0) {
      uVar1 = param_5 >> 2;
      while( true ) {
        puVar3 = puVar3 + -1;
        param_4 = param_4 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar3 = *param_4;
      }
      switch(param_5 & 3) {
      case 1:
relocation_candidate_001005f8:
        *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)param_4 + 3);
        return param_3;
      case 2:
relocation_candidate_001005e8:
        *(undefined2 *)((int)puVar3 + 2) = *(undefined2 *)((int)param_4 + 2);
        return param_3;
      case 3:
relocation_candidate_001005d0:
        *(undefined2 *)((int)puVar3 + 2) = *(undefined2 *)((int)param_4 + 2);
        *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_4 + 1);
        return param_3;
      }
    }
    else {
      puVar2 = (undefined1 *)((int)param_4 + -1);
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      if (param_5 < 0xd) {
        for (; param_5 != 0; param_5 = param_5 - 1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + -1;
          puVar4 = puVar4 + -1;
        }
        return param_3;
      }
      uVar1 = -param_2 & 3;
      param_5 = param_5 - uVar1;
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + -1;
        puVar4 = puVar4 + -1;
      }
      param_4 = (undefined4 *)(puVar2 + -3);
      puVar3 = (undefined4 *)(puVar4 + -3);
      for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_4;
        param_4 = param_4 + -1;
        puVar3 = puVar3 + -1;
      }
      switch(param_5 & 3) {
      case 1:
        goto relocation_candidate_001005f8;
      case 2:
        goto relocation_candidate_001005e8;
      case 3:
        goto relocation_candidate_001005d0;
      }
    }
    return param_3;
  }
  puVar3 = param_3;
  if (((uint)param_3 & 3) == 0) {
    for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(param_5 & 3) {
    case 1:
relocation_candidate_0010055c:
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      return param_3;
    case 2:
relocation_candidate_0010054c:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      return param_3;
    case 3:
relocation_candidate_00100538:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_4 + 2);
      return param_3;
    }
  }
  else {
    if (param_5 < 0xd) {
      for (; param_5 != 0; param_5 = param_5 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      return param_3;
    }
    uVar1 = -(int)param_3 & 3;
    param_5 = param_5 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(param_5 & 3) {
    case 1:
      goto relocation_candidate_0010055c;
    case 2:
      goto relocation_candidate_0010054c;
    case 3:
      goto relocation_candidate_00100538;
    }
  }
  return param_3;
}


