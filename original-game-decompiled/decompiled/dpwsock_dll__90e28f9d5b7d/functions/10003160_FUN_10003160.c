
/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined __thiscall FUN_10003160(void * this, int param_1, int param_2, uint param_3, undefined4 * param_4, uint param_5)
 * body: 10003160-100032d6
 */

void __thiscall
FUN_10003160(void *this,int param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  short local_20c;
  undefined2 local_20a;
  undefined2 local_208;
  undefined2 local_206;
  undefined2 local_202;
  undefined4 local_200 [128];
  
  FUN_100015f0((int)this);
  if (*(int *)((int)this + param_2 * 0x70 + 0x90) == 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)((int)this + param_2 * 0x70 + 0x9c) + uVar3);
      if ((iVar1 != 0) && (uVar2 = FUN_10002550(this,iVar1), uVar2 != 0xffffffff)) {
        FUN_10003160(this,param_1,uVar2,param_3,param_4,param_5);
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x400);
  }
  else if (*(int *)((int)this + param_2 * 0x70 + 0x98) == 0) {
    local_208 = (undefined2)*(undefined4 *)((int)this + param_2 * 0x70 + 0x40);
    local_20c = (-(ushort)((param_3 & 2) == 0) & 0xfff7) + 0x484a;
    local_20a = *(undefined2 *)((int)this + 0x718e);
    local_206 = (undefined2)*(undefined4 *)(param_1 * 0x70 + 0x40 + (int)this);
    local_202 = (undefined2)param_5;
    puVar4 = local_200;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_100020e0(this,param_2,&local_20c);
  }
  else {
    FUN_10005000(param_4,param_5,*(uint *)((int)this + param_2 * 0x70 + 0x40),
                 *(uint *)(param_1 * 0x70 + 0x40 + (int)this),param_3 & 2);
  }
  FUN_10001600((int)this);
  return;
}


