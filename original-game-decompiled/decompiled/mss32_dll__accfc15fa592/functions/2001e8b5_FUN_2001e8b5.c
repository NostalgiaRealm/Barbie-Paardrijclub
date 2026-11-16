
/* ==== FUN_2001e8b5 @ 2001e8b5 ==== 
 * signature: undefined __cdecl FUN_2001e8b5(int * param_1, uint param_2, uint * param_3, uint param_4, int param_5)
 * body: 2001e8b5-2001e9c3
 */

void __cdecl FUN_2001e8b5(int *param_1,uint param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if (param_2 != 0) {
    piVar3 = (int *)(param_2 + (int)param_1);
    if ((param_5 != 0) && (uVar1 = param_2 >> 4, uVar1 != 0)) {
      if ((param_4 & 1) == 0) {
        do {
          uVar4 = packssdw(CONCAT44((int)((longlong)*(undefined8 *)param_1 >> 0x2b),
                                    (int)*(undefined8 *)param_1 >> 0xb),
                           CONCAT44((int)((longlong)*(undefined8 *)(param_1 + 2) >> 0x2b),
                                    (int)*(undefined8 *)(param_1 + 2) >> 0xb));
          uVar4 = psraw(uVar4,8);
          uVar4 = packsswb(uVar4,uVar4);
          *param_3 = (uint)uVar4 ^ 0x80808080;
          param_3 = param_3 + 1;
          param_1 = param_1 + 4;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      else {
        do {
          uVar4 = packssdw(CONCAT44((int)((longlong)*(undefined8 *)param_1 >> 0x2b),
                                    (int)*(undefined8 *)param_1 >> 0xb),
                           CONCAT44((int)((longlong)*(undefined8 *)(param_1 + 2) >> 0x2b),
                                    (int)*(undefined8 *)(param_1 + 2) >> 0xb));
          *(undefined8 *)param_3 = uVar4;
          param_3 = param_3 + 2;
          param_1 = param_1 + 4;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    if (param_1 < piVar3) {
      if ((param_4 & 1) == 0) {
        do {
          while( true ) {
            iVar2 = *param_1 >> 0xb;
            param_1 = param_1 + 1;
            if (0x7fff < iVar2) break;
            if (iVar2 < -0x8000) {
              *(undefined1 *)param_3 = 0;
            }
            else {
              *(byte *)param_3 = (byte)((uint)iVar2 >> 8) ^ 0x80;
            }
            param_3 = (uint *)((int)param_3 + 1);
            if (piVar3 <= param_1) {
              return;
            }
          }
          *(undefined1 *)param_3 = 0xff;
          param_3 = (uint *)((int)param_3 + 1);
        } while (param_1 < piVar3);
      }
      else {
        do {
          while( true ) {
            iVar2 = *param_1 >> 0xb;
            param_1 = param_1 + 1;
            if (0x7fff < iVar2) break;
            if (iVar2 < -0x8000) {
              *(undefined2 *)param_3 = 0x8000;
            }
            else {
              *(short *)param_3 = (short)iVar2;
            }
            param_3 = (uint *)((int)param_3 + 2);
            if (piVar3 <= param_1) {
              return;
            }
          }
          *(undefined2 *)param_3 = 0x7fff;
          param_3 = (uint *)((int)param_3 + 2);
        } while (param_1 < piVar3);
      }
    }
  }
  return;
}


