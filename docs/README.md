# Event Management System (EMS)

## Overview
Event Management System (EMS) is a C++ console application to manage events, participants, venues, and tickets.  
It includes features like adding/listing entities, generating reports, and persisting data in CSV files.

---

## Features
- Add / list events, participants, and venues.
- Auto-generate unique IDs.
- Validate dates (`YYYY-MM-DD` format).
- Generate summary reports.
- Persist data to CSV files for long-term storage.
- Modular, maintainable C++ architecture.

---

## Folder Structure
EventManagementSystem/
├── include/ # Headers for core models, services, storage, utils
├── src/ # Implementations and main.cpp
├── data/ # CSV files for persistence
├── tests/ # Unit tests (optional)
├── docs/ # Documentation
├── CMakeLists.txt