
# RAGS

## What Is It?

RAGS (Radio Auto-Generated System) is a procedural radio plugin
for Unreal Engine 5.6 built around MetaSounds.

RAGS allows you to create and manage multiple radio stations,
each with its own collection of songs and audio content.

Rather than relying on a static audio file, RAGS makes use of UE's MetaSound plugin
to allow dynamic behavior through procedural audio generation. This allows stations to be added, 
removed, and edited while in the Editor without making new files.

## Features

![RAGS Create Station Example](Images/CreateStationExample.gif)

- **Dynamic Radio Stations** – Create, remove, and edit radio
  stations with their own individual configurations.

- **Custom Playlists** – Give each station its own collection
  of songs and audio content.

- **Procedural Static Generation** – Generate dynamic radio
  static to simulate interference and tuning.

- **Radio Tuning** – Switch between stations with audio
  behaviour designed to simulate real radio tuning.
- **Automatic MetaSound Configuration** - Automatically populate generated FM and AM MetaSounds with station data
- **Editor-Based Workflow** - Manage radio stations directly through the Unreal Editor without manually editing DataTables or MetaSound Parameters

### Example Project

Check out the available [example project](https://github.com/TofuKiller9000/RAGS-Example-Project) to try it yourself along with a free integrated UI.

![RAGS Generate Radio Example](Images/GenerateRadioExample.gif)
---

## Installation

### Downloading

1. Download or clone this repository.
2. Navigate to your Unreal Engine project's `Plugins` folder.
3. Place the RAGS plugin folder inside `Plugins`.
4. Open your Unreal Engine project.
5. Enable RAGS through the Plugins window if necessary.
6. Restart the editor if prompted.

Alternatively, clone the repository directly into your
project's Plugins directory:

```bash
cd YourProject
git clone YOUR_REPOSITORY_URL Plugins/RAGS
```

### Using in C++

Edit YourProjectBuild.cs to include the RAGS plugin path: 


```bash
using System.IO;
using UnrealBuildTool;

public class YourProject : ModuleRules
{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
	
		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "RadioAG", });
}
```

## Initial Setup

Before using RAGS, you must first create the required folder structure and DataTable within your Unreal Engine project's Content folder.

### 1. Creating the Radio Folder

Navigate to your project's **Content** folder and create a new folder named `Radio`.

Inside the newly created `Radio` folder, create another folder named `MetasoundStations`.

Your folder structure should look like this:

```text
Content/
└── Radio/
    └── MetasoundStations/
```

### 2. Creating the Station DataTable

Next, create a DataTable that will store the information for your radio stations.

1. Navigate to your newly created `Radio` folder.
2. Right-click inside the Content Browser.
3. Select **Miscellaneous → Data Table**.
4. When prompted to select a Row Structure, choose the **Station** structure.
5. Name the DataTable `DT_RadioStations`.

**Note:** Make sure to follow this folder structure exactly, as RAGS uses these locations when generating and configuring your radio assets.

## How to use

RAGS provides an editor-based interface that allows you to configure your radio stations and automatically generate the necessary DataTable and MetaSound configurations.

### 1. Opening RAGS

Click the **RAGS symbol** located at the top of the Unreal Engine editor toolbar.

![RAGS Toolbar Icon](Images/RAGS_Toolbar.PNG)

Clicking the RAGS icon will open the RAGS configuration menu, where you can create, manage, and configure your radio stations.

### 2. Default Configuration

![RAGS Default Menu](Images/RAGS_DefaultMenu.PNG)

When first opened, RAGS automatically populates the configuration menu with a set of default stations.

These default values are provided for testing purposes, allowing you to explore the plugin's functionality without having to configure everything from scratch.

If you would prefer to create your own radio stations, click the **checkmark** to disable the default stations and remove the pre-populated entries.

You can then begin creating your own station configurations.

### 3. Creating Radio Stations

![RAGS Add Station](Images/RAGS_AddStation.PNG)

To create a new station, click the **Add Station** button located at the top of the RAGS menu.

Each station contains several configurable properties:

| Property | Description |
|---|---|
| **Frequency** | The broadcast frequency assigned to the station. |
| **Range** | Defines the flexible frequency range over which the station can be received. |
| **AM / FM** | Determines whether the station broadcasts on the AM or FM band. |
| **Station Name** | The name assigned to the radio station. |
| **Songs** | A collection of audio files that can be played by the station. |

Each station is configured independently, allowing you to create multiple stations with different frequencies, ranges, broadcast types, and playlists.

### 4. Adding Songs

![RAGS Add Song](Images/RAGS_AddSong.PNG)

Each station has its own collection of audio content.

To add a song to a station, click the **Add Song** button within that station's configuration.

This allows you to build individual playlists for each station. When generated, the station's songs are included in its configuration and are randomly selected for playback.

Repeat this process for each station until you have created all the radio stations you want to include in your project.

### 5. Generating the Radio

![RAGS Generate Radio](Images/RAGS_GenerateRadio.PNG)

Once all your stations have been configured, you can generate the radio system.

Before generating, make sure to provide the **file names for both the FM and AM MetaSound files**.

These names determine the MetaSound assets that RAGS will generate for the respective broadcast types.

Once everything is configured, click the **Generate Radio** button at the top of the RAGS menu.

RAGS will then begin generating the necessary data and configuring the corresponding MetaSound assets.

### 6. Automatic DataTable Generation

After clicking **Generate Radio**, RAGS automatically populates the previously made DataTable using the stations configured in the RAGS menu.

This DataTable serves as the central collection of station information, containing the values assigned to each generated station.

Rather than requiring you to manually enter station information into a DataTable, RAGS handles this process automatically.

### 7. MetaSound Configuration

Once the DataTable has been generated, RAGS processes the station information and automatically adds **all the values contained within the DataTable** to the corresponding FM and AM MetaSound files.

This allows the generated MetaSounds to access the station configurations without requiring manual parameter setup.

The generated MetaSounds are configured using the station information supplied through the DataTable, connecting your editor-based configurations to the procedural audio system.

### 8. Generated File Location

By default, RAGS places both generated MetaSound files inside the following directory:

```text
Radio/
└── Metasound/
    ├── FM MetaSound
    └── AM MetaSound
```

The generated DataTable and MetaSound assets are created as part of the radio generation workflow.

You can navigate to the generated assets through the Content Browser and use them within your project.

### Requirements

- Unreal Engine 5.6
- MetaSounds support enabled

---

*Disclaimer* 
All sound assets utilized for this plugin-in are in the public domain, and are free to be utilized for Creative and Commercial use. 

**RAGS – Radio Auto-Generated System**

</div>

