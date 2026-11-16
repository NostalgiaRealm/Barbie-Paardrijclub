
/* ==== FUN_500202c0 @ 500202c0 ==== 
 * signature: undefined __cdecl FUN_500202c0(int * param_1, undefined4 param_2)
 * body: 500202c0-5002036e
 */

void __cdecl FUN_500202c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_4 [4];
  
  uStack_1c = 0;
  uStack_20 = 0;
  pcStack_24 = s_MeshTextureCoords_5004f608;
  uStack_28 = param_2;
  piStack_2c = param_1;
  iStack_30 = 0x500202df;
  (**(code **)(*param_1 + 100))();
  puStack_3c = auStack_4;
  iStack_30 = 1;
  uStack_34 = 3;
  uStack_38 = 1;
  uStack_40 = param_2;
  piStack_44 = param_1;
  (**(code **)(*param_1 + 0x6c))();
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  iVar1 = iStack_30;
  iVar2 = 0;
  if (0 < (int)piStack_2c) {
    do {
      FUN_500180c0(iVar1,iVar2,&piStack_44,&uStack_40);
      (**(code **)(*param_1 + 0x70))(param_1,param_2,&piStack_44,2,1,1);
      if (iVar2 < (int)piStack_2c + -1) {
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,0,1);
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)piStack_2c);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,1,1);
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  return;
}


