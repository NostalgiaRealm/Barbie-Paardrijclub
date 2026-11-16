
/* ==== FUN_50020370 @ 50020370 ==== 
 * signature: undefined __cdecl FUN_50020370(int * param_1, uint param_2)
 * body: 50020370-50020445
 */

void __cdecl FUN_50020370(int *param_1,uint param_2)

{
  int iVar1;
  int *piStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  int aiStack_40 [3];
  int *piStack_34;
  uint uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_4 [4];
  
  iVar1 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pcStack_2c = s_MeshFaceWraps_5004f63c;
  uStack_30 = param_2;
  piStack_34 = param_1;
  aiStack_40[2] = 0x5002038f;
  (**(code **)(*param_1 + 100))();
  puStack_44 = auStack_4;
  aiStack_40[2] = 1;
  aiStack_40[1] = 3;
  aiStack_40[0] = 1;
  uStack_48 = param_2;
  piStack_4c = param_1;
  (**(code **)(*param_1 + 0x6c))();
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  if (0 < (int)pcStack_2c) {
    do {
      FUN_50022990(*(int *)(uStack_30 + iVar1 * 4),&puStack_44,aiStack_40);
      piStack_4c = (int *)(uint)(puStack_44 != (undefined1 *)0x0);
      uStack_48 = (uint)(aiStack_40[0] != 0);
      (**(code **)(*param_1 + 0x6c))(param_1,param_2,&piStack_4c,2,1,1);
      if (iVar1 < (int)(pcStack_2c + -1)) {
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,0,1);
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)pcStack_2c);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,1,1);
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  return;
}


