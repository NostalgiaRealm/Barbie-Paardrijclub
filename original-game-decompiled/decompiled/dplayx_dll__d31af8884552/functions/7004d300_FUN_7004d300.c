
/* ==== FUN_7004d300 @ 7004d300 ==== 
 * signature: undefined __cdecl FUN_7004d300(uint * param_1)
 * body: 7004d300-7004d48f
 */

void __cdecl FUN_7004d300(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = *param_1;
  if (uVar3 < 0x103) {
    if (uVar3 == 0x102) {
      if (param_1[3] != 0) {
        param_1[3] = (uint)(param_1 + 5);
        return;
      }
    }
    else if (uVar3 == 3) {
      puVar4 = param_1 + 0xc;
      iVar2 = FUN_700448b0((short *)param_1[8]);
      iVar1 = FUN_700448b0((short *)param_1[9]);
      if (iVar2 * 2 != 0) {
        param_1[8] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + iVar2 * 2);
      }
      if (iVar1 * 2 != 0) {
        param_1[9] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + iVar1 * 2);
      }
      if (param_1[4] != 0) {
        param_1[4] = (uint)puVar4;
        return;
      }
    }
    else {
      if (uVar3 != 5) {
        return;
      }
      puVar4 = param_1 + 0xd;
      if (param_1[3] != 0) {
        param_1[3] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + param_1[4]);
      }
      if (param_1[5] != 0) {
        param_1[5] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + param_1[6]);
      }
      iVar2 = FUN_700448b0((short *)param_1[9]);
      uVar3 = FUN_700448b0((short *)param_1[10]);
      if (iVar2 * 2 != 0) {
        param_1[9] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + iVar2 * 2);
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        param_1[10] = (uint)puVar4;
        return;
      }
    }
  }
  else {
    switch(uVar3) {
    case 0x103:
      puVar4 = param_1 + 7;
      iVar2 = FUN_700448b0((short *)param_1[5]);
      uVar3 = FUN_700448b0((short *)param_1[6]);
      if (iVar2 * 2 != 0) {
        param_1[5] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + iVar2 * 2);
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        param_1[6] = (uint)puVar4;
        return;
      }
      break;
    case 0x104:
      puVar4 = param_1 + 0x15;
      iVar2 = FUN_700448b0((short *)param_1[0xd]);
      uVar3 = FUN_700448b0((short *)param_1[0xe]);
      if (iVar2 * 2 != 0) {
        param_1[0xd] = (uint)puVar4;
        puVar4 = (uint *)((int)puVar4 + iVar2 * 2);
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        param_1[0xe] = (uint)puVar4;
        return;
      }
      break;
    case 0x107:
      if (param_1[3] != 0) {
        param_1[3] = (uint)(param_1 + 5);
        return;
      }
      break;
    case 0x108:
      param_1[1] = (uint)(param_1 + 2);
      FUN_700610e0((int)(param_1 + 2));
      return;
    case 0x109:
      param_1[5] = (uint)(param_1 + 6);
      param_1[8] = (uint)(param_1 + 9);
    }
  }
  return;
}


