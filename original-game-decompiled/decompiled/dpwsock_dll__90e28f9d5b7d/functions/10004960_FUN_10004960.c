
/* ==== FUN_10004960 @ 10004960 ==== 
 * signature: undefined4 __thiscall FUN_10004960(void * this, int param_1)
 * body: 10004960-100049d6
 */

undefined4 __thiscall FUN_10004960(void *this,int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (*(uint *)((int)this + 0x7130) != 0) {
    piVar6 = *(int **)((int)this + 0x712c);
    do {
      iVar2 = *piVar6;
      if (*(int *)(iVar2 + 0x14) == param_1) {
        uVar3 = *(undefined4 *)(iVar2 + 0x80);
        *(undefined4 *)((int)this + 0x71b8) = *(undefined4 *)(iVar2 + 0x7c);
        uVar4 = *(undefined4 *)(iVar2 + 0x84);
        uVar5 = *(undefined4 *)(iVar2 + 0x88);
        *(undefined4 *)((int)this + 0x71bc) = uVar3;
        uVar1 = *(undefined2 *)(iVar2 + 0x90);
        *(undefined4 *)((int)this + 0x71c0) = uVar4;
        uVar3 = *(undefined4 *)(iVar2 + 0x8c);
        *(undefined4 *)((int)this + 0x71c4) = uVar5;
        *(undefined2 *)((int)this + 0x718c) = uVar1;
        *(undefined4 *)((int)this + 0x71e8) = uVar3;
        return 1;
      }
      piVar6 = piVar6 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)this + 0x7130));
  }
  return 0;
}


