
/* ==== FUN_beb0a370 @ beb0a370 ==== 
 * signature: uint __thiscall FUN_beb0a370(void * this, uint param_1, uint param_2, int param_3, uint param_4)
 * body: beb0a370-beb0a445
 */

uint __thiscall FUN_beb0a370(void *this,uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(uint *)((int)this + 0x18) <= param_1) {
    uVar2 = *(uint *)((int)this + 0x1c);
    uVar1 = uVar2 + *(uint *)((int)this + 0x18);
    if ((((param_1 <= uVar1) && (param_2 <= uVar2)) && (param_1 + param_2 <= uVar1)) &&
       (((param_3 == 0 && (param_4 == 0)) ||
        (((param_3 == *(int *)((int)this + 0x18) &&
          ((param_4 <= uVar2 - param_2 && (param_3 + param_4 <= param_1)))) &&
         (uVar1 - param_1 == param_2)))))) {
      piVar3 = (int *)0x0;
      piVar4 = *(int **)((int)this + 0x88);
      do {
        if (piVar4 == (int *)0x0) {
LAB_beb0a429:
          return -(uint)(piVar4 == (int *)0x0) & 0x88780032;
        }
        if ((*piVar4 == param_1 - *(int *)((int)this + 0x18)) && (piVar4[1] == param_2 + param_4)) {
          EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
          if (piVar3 == (int *)0x0) {
            *(int *)((int)this + 0x88) = piVar4[2];
          }
          else {
            piVar3[2] = piVar4[2];
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
          FUN_beb08f40(piVar4);
          goto LAB_beb0a429;
        }
        piVar3 = piVar4;
        piVar4 = (int *)piVar4[2];
      } while( true );
    }
  }
  return 0x80070057;
}


