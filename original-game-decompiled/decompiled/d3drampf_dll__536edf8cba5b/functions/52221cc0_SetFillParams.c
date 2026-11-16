
/* ==== SetFillParams @ 52221cc0 ==== 
 * signature: undefined __cdecl SetFillParams(int param_1, uint * param_2, int param_3)
 * body: 52221cc0-52222155
 */

void __cdecl SetFillParams(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int local_4;
  
                    /* 0x1cc0  31  SetFillParams */
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar4 = (*RLDDIMalloc)(param_1 + 0x94,0x6c);
    if (iVar4 != 0) {
      return;
    }
    FUN_52222210(*(undefined4 **)(param_1 + 0x94));
  }
  local_4 = 0;
  if (0 < param_3) {
    do {
      uVar2 = *param_2;
      cVar5 = (char)uVar2;
      if (uVar2 < 0x101) {
        if ((*(uint *)(((uVar2 - 1 & 0xffffffe7) >> 3) + 0x74 + param_1) & 1 << (cVar5 - 1U & 0x1f))
            == 0) {
          uVar2 = *param_2;
          uVar3 = param_2[1];
          *(uint *)(param_1 + 0x1bc + uVar2 * 4) = uVar3;
          switch(uVar2) {
          case 1:
            **(uint **)(param_1 + 0x94) = uVar3;
            break;
          case 4:
            *(uint *)(*(int *)(param_1 + 0x94) + 0xc) = uVar3;
            break;
          case 5:
            *(uint *)(*(int *)(param_1 + 0x94) + 4) = uVar3;
            break;
          case 6:
            *(uint *)(*(int *)(param_1 + 0x94) + 8) = uVar3;
            break;
          case 7:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x10) = uVar3;
            break;
          case 8:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x14) = (uint)(uVar3 == 2);
            *(uint *)(*(int *)(param_1 + 0x94) + 0x18) = (uint)(uVar3 == 1);
            break;
          case 9:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x2c) = uVar3;
            break;
          case 0x10:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x4c) = uVar3;
            break;
          case 0x11:
          case 0x12:
            switch(uVar3) {
            case 1:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 2:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 3:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 4:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 5:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 1;
              break;
            case 6:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 1;
            }
            break;
          case 0x13:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x58) = uVar3;
            break;
          case 0x14:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x5c) = uVar3;
            break;
          case 0x15:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x44) = uVar3;
            break;
          case 0x16:
            if (uVar3 == 1) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 0;
            }
            else if (uVar3 == 2) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 0;
            }
            else if (uVar3 == 3) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 0;
            }
            break;
          case 0x17:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x48) = uVar3;
            break;
          case 0x1a:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x3c) = uVar3;
            break;
          case 0x1b:
          case 0x2a:
            if (*(int *)(param_1 + 0x2b8) == 0) {
              *(uint *)(*(int *)(param_1 + 0x94) + 0x68) = uVar3;
            }
            else {
              *(uint *)(*(int *)(param_1 + 0x94) + 0x60) = uVar3;
            }
            break;
          case 0x1c:
            if ((*(int *)(*(int *)(param_1 + 0x94) + 0x1c) == 0) &&
               (iVar4 = (*RLDDIMalloc)(*(int *)(param_1 + 0x94) + 0x1c,0x18), iVar4 != 0)) {
              return;
            }
            **(uint **)(*(int *)(param_1 + 0x94) + 0x1c) = uVar3;
            *(uint *)(*(int *)(param_1 + 0x94) + 0x20) = uVar3;
            break;
          case 0x1d:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x28) = uVar3;
            break;
          case 0x1e:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x40) = uVar3;
            break;
          case 0x22:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 8) = uVar3;
            }
            *(uint *)(*(int *)(param_1 + 0x94) + 0x24) = uVar3;
            (**(code **)(*(int *)(param_1 + 8) + 0xb4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xb8),0x16,
                       *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x24),0);
            break;
          case 0x23:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 4) = uVar3;
            }
            break;
          case 0x24:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0xc) = uVar3;
            }
            break;
          case 0x25:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x10) = uVar3;
            }
            break;
          case 0x26:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x14) = uVar3;
            }
            break;
          case 0x29:
            *(uint *)(*(int *)(param_1 + 0x94) + 100) = uVar3;
          }
        }
      }
      else if (param_2[1] == 0) {
        puVar1 = (uint *)(((uVar2 - 0x101 & 0xffffffe7) >> 3) + 0x74 + param_1);
        *puVar1 = *puVar1 & ~(1 << (cVar5 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar2 - 0x101 & 0xffffffe7) >> 3) + 0x74 + param_1);
        *puVar1 = *puVar1 | 1 << (cVar5 - 1U & 0x1f);
      }
      param_2 = param_2 + 2;
      local_4 = local_4 + 1;
    } while (local_4 < param_3);
  }
  LockTexture(param_1);
  (**(code **)(*(int *)(param_1 + 0x20) + 4))
            (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
  return;
}


