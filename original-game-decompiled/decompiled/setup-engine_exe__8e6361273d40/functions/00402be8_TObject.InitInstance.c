
/* ==== TObject.InitInstance @ 00402be8 ==== 
 * signature: int * __register TObject.InitInstance(int param_1, int * param_2)
 * body: 00402be8-00402c01
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.InitInstance
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.InitInstance */

int * TObject_InitInstance(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  *param_2 = param_1;
  uVar2 = *(uint *)(param_1 + -0x18);
  uVar1 = uVar2 >> 2;
  piVar3 = param_2;
  while( true ) {
    piVar3 = piVar3 + 1;
    uVar1 = uVar1 - 1;
    if (uVar1 == 0) break;
    *piVar3 = 0;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  return param_2;
}


