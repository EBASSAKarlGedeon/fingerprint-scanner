
void FUN_00107734(long *param_1,undefined8 param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *__src;
  
  if (param_3 == (char *)0x0) {
    return;
  }
  lVar1 = __strlen_chk(&DAT_0011886c,0x40);
  if (lVar1 != 0) {
    strcpy(param_3,&DAT_0011886c);
    return;
  }
  uVar2 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/Context");
  uVar2 = (**(code **)(*param_1 + 0x108))
                    (param_1,uVar2,"getContentResolver","()Landroid/content/ContentResolver;");
  uVar2 = (**(code **)(*param_1 + 0x110))(param_1,param_2,uVar2);
  uVar3 = (**(code **)(*param_1 + 0x30))(param_1,"android/provider/Settings$Secure");
  uVar4 = (**(code **)(*param_1 + 0x480))(param_1,uVar3,"ANDROID_ID","Ljava/lang/String;");
  uVar4 = (**(code **)(*param_1 + 0x488))(param_1,uVar3,uVar4);
  uVar5 = (**(code **)(*param_1 + 0x388))
                    (param_1,uVar3,"getString",
                     "(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;");
  uVar2 = (**(code **)(*param_1 + 0x390))(param_1,uVar3,uVar5,uVar2,uVar4);
  __src = (char *)(**(code **)(*param_1 + 0x548))(param_1,uVar2,0);
  strcpy(param_3,__src);
  (**(code **)(*param_1 + 0x550))(param_1,uVar2,__src);
  Aerox_UpperCase(param_3);
  __strcpy_chk(&DAT_0011886c,param_3,0x40);
  return;
}


