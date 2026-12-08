
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetEncDexClassLoader
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = (**(code **)(*param_1 + 0xf8))(param_1,param_3);
  uVar1 = (**(code **)(*param_1 + 0x108))
                    (param_1,uVar1,"getApplicationInfo","()Landroid/content/pm/ApplicationInfo;");
  uVar1 = (**(code **)(*param_1 + 0x110))(param_1,param_3,uVar1);
  uVar2 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/ApplicationInfo");
  uVar2 = (**(code **)(*param_1 + 0x2f0))(param_1,uVar2,"nativeLibraryDir","Ljava/lang/String;");
  uVar1 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar1,uVar2);
  uVar2 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/ClassLoader");
  uVar3 = (**(code **)(*param_1 + 0x388))
                    (param_1,uVar2,"getSystemClassLoader","()Ljava/lang/ClassLoader;");
  uVar2 = (**(code **)(*param_1 + 0x390))(param_1,uVar2,uVar3);
  uVar3 = (**(code **)(*param_1 + 0x30))(param_1,"dalvik/system/DexClassLoader");
  uVar4 = (**(code **)(*param_1 + 0x108))
                    (param_1,uVar3,"<init>",
                     "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/ClassLoader;)V"
                    );
                    /* WARNING: Could not recover jumptable at 0x00106e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xe0))(param_1,uVar3,uVar4,param_4,param_5,uVar1,uVar2);
  return;
}


