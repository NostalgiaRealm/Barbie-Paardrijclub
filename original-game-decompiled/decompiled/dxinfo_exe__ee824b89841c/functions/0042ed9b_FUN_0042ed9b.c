
/* ==== FUN_0042ed9b @ 0042ed9b ==== 
 * signature: undefined4 __thiscall FUN_0042ed9b(void * this, tagCREATESTRUCTA * param_1)
 * body: 0042ed9b-0042ee22
 */

undefined4 __thiscall FUN_0042ed9b(void *this,tagCREATESTRUCTA *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar2 = CWnd::PreCreateWindow(this,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    param_1[0x23] = (tagCREATESTRUCTA)((byte)param_1[0x23] | 4);
    if (DAT_00440104 != 0) {
      puVar6 = (uint *)((int)this + 100);
      uVar1 = *puVar6;
      if ((uVar1 & 0x80) == 0) {
        uVar5 = 0;
        uVar4 = uVar1 & 0xff00;
        if (uVar4 == 0x1400) {
          uVar5 = 0xa00;
        }
        else if (uVar4 == 0x2800) {
          uVar5 = 0x200;
        }
        else if (uVar4 == 0x4100) {
          uVar5 = 0xa00;
        }
        else if (uVar4 == 0x8200) {
          uVar5 = 0x800;
        }
        if (uVar5 != 0) {
          *puVar6 = uVar1 & 0xfffff0ff;
          *puVar6 = uVar1 & 0xfffff0ff | uVar5 | 0x80;
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


