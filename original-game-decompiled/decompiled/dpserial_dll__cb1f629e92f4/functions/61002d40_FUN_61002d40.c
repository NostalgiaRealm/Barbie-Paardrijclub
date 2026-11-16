
/* ==== FUN_61002d40 @ 61002d40 ==== 
 * signature: undefined __thiscall FUN_61002d40(void * this, uint * param_1)
 * body: 61002d40-6100350f
 */

void __thiscall FUN_61002d40(void *this,uint *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  DWORD DVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int local_8;
  uint *local_4;
  
  iVar8 = 0;
  uVar5 = *param_1;
  switch(uVar5 >> 0x1a) {
  case 7:
    uVar10 = param_1[1];
    switch(uVar10) {
    case 3:
      if (((uVar5 & 0x3ff0000) == 0x580000) &&
         ((*(int *)((int)this + 0x1c) != 0 || (param_1[2] != 1)))) {
        if (*(int *)((int)this + 8) == 0) {
          uVar5 = FUN_61001e90(this,param_1[3]);
          if ((uVar5 == 0xffffffff) && (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) {
            iVar8 = uVar5 * 0x9c;
            lstrcpyA((LPSTR)((int)this + uVar5 * 0x9c + 0x24),(LPCSTR)(param_1 + 0x11));
            lstrcpyA((LPSTR)(iVar8 + 0x38 + (int)this),(LPCSTR)(param_1 + 4));
            uVar10 = param_1[2];
            *(undefined4 *)(iVar8 + 0x74 + (int)this) = 1;
            *(uint *)(iVar8 + 0x70 + (int)this) = uVar10;
            puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            *(uint *)(iVar8 + 0x20 + (int)this) = param_1[3];
            FUN_61001a50(this,uVar5,param_1 + 1,0x58);
            if (*(int *)((int)this + 0xb9c) != 0) {
              *(undefined4 *)(iVar8 + 0x78 + (int)this) = 1;
              *(uint *)((int)this + 0xae4) = uVar5;
              SetEvent(*(HANDLE *)((int)this + 0xb9c));
              return;
            }
            *(undefined4 *)(iVar8 + 0x78 + (int)this) = 0;
            return;
          }
        }
        else if ((((*(uint *)((int)this + 0xb04) <= *(uint *)((int)this + 0xb00)) &&
                  (param_1[3] == 0)) && (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) &&
                (*(uint *)((int)this + 0x18) < 0x100)) {
          *(int *)((int)this + 0xb04) = *(int *)((int)this + 0xb04) + 1;
          *(uint *)((int)this + uVar5 * 0x9c + 0x20) = *(uint *)((int)this + 0x18);
          iVar8 = uVar5 * 0x9c;
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
          lstrcpyA((LPSTR)(iVar8 + 0x24 + (int)this),(LPCSTR)(param_1 + 0x11));
          lstrcpyA((LPSTR)(iVar8 + 0x38 + (int)this),(LPCSTR)(param_1 + 4));
          uVar10 = param_1[2];
          *(undefined4 *)(iVar8 + 0x74 + (int)this) = 1;
          *(uint *)(iVar8 + 0x70 + (int)this) = uVar10;
          *(undefined4 *)(iVar8 + 0x78 + (int)this) = 0;
          puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          param_1[3] = *(uint *)(iVar8 + 0x20 + (int)this);
          puVar6 = LocalAlloc(0,0x5c);
          if (puVar6 != (uint *)0x0) {
            puVar9 = param_1;
            puVar12 = puVar6;
            for (iVar8 = 0x17; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            FUN_61006910((LPARAM)puVar6,0x5c);
          }
          FUN_61001a50(this,uVar5,param_1 + 1,0x58);
          return;
        }
      }
      break;
    case 5:
    case 0x20:
      if (((uVar5 & 0x3ff0000) == 0x80000) &&
         (uVar5 = FUN_61001e90(this,param_1[2]), uVar5 != 0xffffffff)) {
        if ((*(int *)((int)this + 8) != 0) && (puVar6 = LocalAlloc(0,0xc), puVar6 != (uint *)0x0)) {
          uVar10 = param_1[1];
          uVar2 = param_1[2];
          *puVar6 = *param_1;
          puVar6[1] = uVar10;
          puVar6[2] = uVar2;
          FUN_61006910((LPARAM)puVar6,0xc);
        }
        if (*(int *)((int)this + uVar5 * 0x9c + 0x78) != 0) {
          CloseHandle(*(HANDLE *)((int)this + uVar5 * 0x9c + 0x6c));
          FUN_61007cc0(*(int *)((int)this + uVar5 * 0x9c + 0x20));
        }
        *(undefined4 *)((int)this + uVar5 * 0x9c + 0x74) = 0;
        FUN_61001a50(this,uVar5,param_1 + 1,8);
        *(int *)((int)this + 0xb04) = *(int *)((int)this + 0xb04) + -1;
        if (param_1[1] == 5) {
          uVar5 = 0;
          piVar3 = (int *)((int)this + 0x74);
          do {
            if (((*piVar3 == 1) && (piVar3[-1] == 0)) && (piVar3 != (int *)0xfffffff8)) {
              uVar10 = 0;
              puVar6 = (uint *)(piVar3 + 2);
              do {
                if (*puVar6 == param_1[2]) {
                  *(undefined4 *)((int)this + (uVar10 + uVar5) * 4 + 0x7c) = 0;
                  break;
                }
                puVar6 = puVar6 + 1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x10);
            }
            uVar5 = uVar5 + 0x27;
            piVar3 = piVar3 + 0x27;
            if (0x26f < uVar5) {
              return;
            }
          } while( true );
        }
      }
      break;
    case 7:
    case 0x21:
      if ((uVar5 & 0x3ff0000) == 0xc0000) {
        uVar5 = FUN_61001e90(this,param_1[2]);
        uVar2 = FUN_61001e90(this,param_1[3]);
        if ((((uVar5 != 0xffffffff) &&
             (iVar8 = uVar5 * 0x9c, *(int *)(iVar8 + 0x70 + (int)this) != 1)) &&
            (uVar2 != 0xffffffff)) && (*(int *)((int)this + uVar2 * 0x9c + 0x70) != 0)) {
          if (uVar10 != 7) {
            local_8 = 0x10;
            piVar3 = (int *)(iVar8 + 0x7c + (int)this);
            do {
              if (*piVar3 == *(int *)((int)this + uVar2 * 0x9c + 0x20)) {
                *piVar3 = 0;
                FUN_61001a50(this,uVar5,param_1 + 1,0xc);
              }
              piVar3 = piVar3 + 1;
              local_8 = local_8 + -1;
            } while (local_8 != 0);
            return;
          }
          uVar10 = 0;
          piVar3 = (int *)(iVar8 + 0x7c + (int)this);
          do {
            if (*piVar3 == 0) {
              *(undefined4 *)((int)this + (uVar5 * 0x27 + uVar10) * 4 + 0x7c) =
                   *(undefined4 *)((int)this + uVar2 * 0x9c + 0x20);
              FUN_61001a50(this,uVar5,param_1 + 1,0xc);
              return;
            }
            piVar3 = piVar3 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < 0x10);
          return;
        }
      }
      break;
    case 9:
      uVar5 = param_1[2];
      if ((*(int *)((int)this + 8) != 0) &&
         (uVar10 = FUN_61001e90(this,uVar5), uVar10 != 0xffffffff)) {
        puVar6 = LocalAlloc(0,0x5c);
        uVar2 = *puVar6;
        *puVar6 = uVar2 & 0x3ffffff | 0x1c000000;
        puVar6[1] = 0xf;
        *puVar6 = uVar2 & 0x3ffff00 | 0x1c000000;
        *puVar6 = uVar2 & 0x3ff0000 | 0x1c000000;
        *puVar6 = 0x1c580000;
        puVar6[3] = uVar5;
        puVar6[2] = *(uint *)((int)this + uVar10 * 0x9c + 0x70);
        lstrcpyA((LPSTR)(puVar6 + 0x11),(LPCSTR)((int)this + uVar10 * 0x9c + 0x24));
        lstrcpyA((LPSTR)(puVar6 + 4),(LPCSTR)((int)this + uVar10 * 0x9c + 0x38));
        FUN_61006910((LPARAM)puVar6,0x5c);
        return;
      }
      break;
    case 0xc:
      if ((uVar5 & 0x3ff0000) == 0x80000) {
        uVar5 = *(uint *)((int)this + 0x10);
        if (param_1[2] == uVar5) {
          DVar4 = GetTickCount();
          *(undefined4 *)((int)this + 0x10) = 0;
          *(DWORD *)((int)this + 0xb98) = DVar4 - uVar5 >> 1;
          return;
        }
        puVar6 = LocalAlloc(0,0xc);
        if (puVar6 != (uint *)0x0) {
          uVar5 = param_1[1];
          uVar10 = param_1[2];
          *puVar6 = *param_1;
          puVar6[1] = uVar5;
          puVar6[2] = uVar10;
          FUN_61006910((LPARAM)puVar6,0xc);
          return;
        }
      }
      break;
    case 0xf:
      if ((uVar5 & 0x3ff0000) == 0x580000) {
        uVar5 = FUN_61001e90(this,param_1[3]);
        if (uVar5 == 0xffffffff) {
          if ((*(int *)((int)this + 8) == 0) &&
             (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) {
            iVar8 = uVar5 * 0x9c;
            lstrcpyA((LPSTR)(iVar8 + 0x24 + (int)this),(LPCSTR)(param_1 + 0x11));
            lstrcpyA((LPSTR)((int)this + iVar8 + 0x38),(LPCSTR)(param_1 + 4));
            uVar5 = param_1[2];
            *(undefined4 *)((int)this + iVar8 + 0x74) = 1;
            *(uint *)((int)this + iVar8 + 0x70) = uVar5;
            *(undefined4 *)((int)this + iVar8 + 0x78) = 0;
            puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            *(uint *)((int)this + iVar8 + 0x20) = param_1[3];
            return;
          }
        }
        else if (param_1[2] == *(uint *)((int)this + uVar5 * 0x9c + 0x70)) {
          lstrcpynA((LPSTR)((int)this + uVar5 * 0x9c + 0x24),(LPCSTR)(param_1 + 0x11),0x14);
          lstrcpynA((LPSTR)((int)this + uVar5 * 0x9c + 0x38),(LPCSTR)(param_1 + 4),0x34);
          return;
        }
      }
      break;
    case 0x10:
      if ((uVar5 & 0x3ff0000) == 0x800000) {
        puVar6 = param_1 + 2;
        puVar9 = (uint *)((int)this + 0xae8);
        for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
        return;
      }
      break;
    case 0x23:
      if ((uVar5 & 0x3ff0000) == 0x80000) {
        *(uint *)((int)this + 0x1c) = param_1[2];
        return;
      }
      break;
    case 0x29:
      if (((uVar5 & 0x3ff0000) == 0x150000) &&
         (uVar5 = FUN_61001e90(this,(uint)(byte)param_1[2]), uVar5 != 0xffffffff)) {
        uVar10 = 0;
        local_4 = (uint *)((int)this + uVar5 * 0x9c + 0x7c);
        do {
          bVar1 = *(byte *)((int)param_1 + uVar10 + 9);
          if (bVar1 != 0) {
            uVar5 = FUN_61001e90(this,(uint)bVar1);
            if (uVar5 != 0xffffffff) {
              *local_4 = (uint)bVar1;
              local_4 = local_4 + 1;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 0x10);
        return;
      }
    }
    break;
  case 0xd:
    iVar8 = 1;
  case 0xb:
    uVar10 = uVar5 >> 8 & 0xff;
    FUN_61007910(param_1 + 1,(uVar5 & 0x3ff0000) >> 0x10,uVar5 & 0xff,uVar10,iVar8);
    if (((uVar10 != 0) && (uVar5 = FUN_61001e90(this,uVar10), uVar5 == 0xffffffff)) &&
       (puVar6 = LocalAlloc(0,0xc), puVar6 != (uint *)0x0)) {
      uVar5 = *puVar6;
      *puVar6 = uVar5 & 0x3ffffff | 0x1c000000;
      puVar6[1] = 9;
      *puVar6 = uVar5 & 0x3ffff00 | 0x1c000000;
      *puVar6 = uVar5 & 0x3ff0000 | 0x1c000000;
      puVar6[2] = uVar10;
      *puVar6 = 0x1c080000;
      FUN_61006910((LPARAM)puVar6,0xc);
    }
    break;
  case 0xf:
    if (((((uVar5 & 0x3ff0000) == 0xc0000) && ((short)param_1[1] == 1)) &&
        (*(short *)((int)param_1 + 6) == 1)) &&
       ((param_1[2] == 0x6172794b && (param_1[3] == 0x6c6c6148)))) {
      FUN_610038c0(this);
      return;
    }
  }
  return;
}


